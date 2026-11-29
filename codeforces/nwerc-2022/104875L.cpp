#include<bits/stdc++.h>

#define int long long
#define INF 100000000000000000
#define pb push_back
#define fori(i,n) for (int i = 0; i < n; i++)
typedef long long ll;

using namespace std;

struct edge{
    int to, cap, rev, flow;
    bool res;
    edge(int to_, int cap_, int rev_, bool res_)
        : to(to_), cap(cap_), rev(rev_), flow(0), res(res_) {}
};

struct dinitz{
    const bool scaling = false;
    int lim;

    vector<vector<edge>> g;
    vector<int> lev, beg;
    ll F;
    dinitz(int n): g(n), F(0) {}

    void add(int a, int b, int c){
        g[a].emplace_back(b,c,g[b].size(),false);
        g[b].emplace_back(a,0,g[a].size()-1,true);
    }

    bool bfs(int s, int t){
        lev = vector<int>(g.size(), -1); lev[s] = 0;
        beg = vector<int>(g.size(), 0);
        queue<int> q; q.push(s);
        while(q.size()){
            int u = q.front(); q.pop();
            for(auto& i:g[u]){
                if(lev[i.to] != -1 or (i.flow == i.cap)) continue;
                if(scaling and i.cap - i.flow < lim) continue;
                lev[i.to] = lev[u]+1;
                q.push(i.to);
            }
        }
        return lev[t] != -1;
    }

    int dfs(int v, int s, int f = INF){
        if(!f or v == s) return f;
        for(int &i = beg[v]; i < g[v].size(); i++){
            auto& e = g[v][i];
            if(lev[e.to] != lev[v]+1) continue;
            int foi = dfs(e.to, s, min(f, e.cap - e.flow));
            if(!foi) continue;
            e.flow += foi, g[e.to][e.rev].flow -= foi;
            return foi;
        }
        return 0;
    }

    ll max_flow(int s, int t){
        for(lim = scaling ? (1<<30) : 1; lim; lim/=2)
            while(bfs(s,t)) while(int ff = dfs(s, t)) F+=ff;
        return F;
    }
};

struct lb_max_flow : dinitz{
    vector<int> d;
    lb_max_flow(int n) : dinitz(n+2), d(n,0) {}
    void add(int a, int b, int l, int r){
        d[a]-=l;
        d[b]+=l;
        dinitz::add(a,b,r-l);
    }
    void add(int a, int b, int c){
        dinitz::add(a,b,c);
    }
    bool has_circulation(){
        int n = d.size();
        ll cost = 0;
        for(int i = 0; i < n; i++){
            if(d[i] > 0){
                cost+=d[i];
                dinitz::add(n,i,d[i]);
            }
            else if(d[i] < 0){
                dinitz::add(i,n+1,-d[i]);
            }
        }

        return (dinitz::max_flow(n,n+1) == cost);
    }

    bool has_flow(int src, int snk){
        dinitz::add(snk, src, INF);
        return has_circulation();
    }

    ll max_flow(int src, int snk){
        if(!has_flow(src, snk)) return -1;
        dinitz::F = 0;
        return dinitz::max_flow(src, snk);
    }
};

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int l,g;
    cin >> l >> g;

    vector<set<int>> pos(g);
    fori(i,g) fori(j,26) pos[i].insert(j);

    vector<set<int>> pos2(26);
    fori(i,26) fori(j,g) pos2[i].insert(j);

    vector<int> least(26, 0), most(26, 1000);
    fori(_,l-1){
        string s,t;
        cin >> s >> t;

        vector<int> yg(26,0);
        vector<bool> black(26, false);
        fori(i,g){
            int ci = (s[i] - 'a');
            if (t[i] == 'B'){
                black[ci] = true;
                pos[i].erase(ci);
                pos2[ci].erase(i);
            }
            else if (t[i] == 'G'){
                pos[i].clear();
                pos[i].insert(ci);
                
                yg[ci]++;
            }
            else{
                pos[i].erase(ci);
                pos2[ci].erase(i);

                yg[ci]++;
            }
        }

        fori(i,26){
            if (black[i]){
                if (yg[i] == 0){
                    pos2[i].clear();
                    fori(j,g) pos[j].erase(i);
                    most[i] = 0;
                }
                else{
                    most[i] = yg[i];
                    least[i] = yg[i];
                }
            }
            else{
                least[i] = max(least[i], yg[i]);
            }
        }
    }

    lb_max_flow flow(1 + 26 + g + 1);

    fori(i,26){
        flow.add(0, i+1, least[i], most[i]);
        fori(j,g){
            if (pos[j].count(i)){
                flow.add(i+1, 27+j, 0, 1);
            }
        }
    }
    fori(i,g){
        flow.add(27+i, 27+g, 1, 1);
    }

    flow.max_flow(0, 27+g);

    vector<char> ans(g,'#');
    fori(letter, 26){
        for (edge e : flow.g[letter+1]){
            if (e.to >= 27 and e.to < 27+g and e.flow > 0){
                ans[e.to-27] = ('a' + letter);
            }
        }
    }

    for (char x : ans) cout << x;
    cout << "\n";
}
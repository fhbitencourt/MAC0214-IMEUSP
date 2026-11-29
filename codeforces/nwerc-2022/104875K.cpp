#include<bits/stdc++.h>

#define int long long
#define INF 100000000000000000
#define pb push_back
#define fori(i,n) for (int i = 0; i < n; i++)

using namespace std;

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n,k;
    cin >> n >> k;

    map<pair<int,int>, int> slices;
    vector<int> count(k,0);
    fori(i,n){
        int a,b;
        cin >> a >> b;
        a--; b--;
        if (a > b) swap(a,b);

        count[a]++;
        if (b != a) count[b]++;

        if (a != b) slices[{a,b}]++;
    }

    vector<bool> relevant(k,true);
    vector<vector<int>> cons(k);
    for (auto [p,c] : slices){
        auto [a,b] = p;

        if (count[a] == c) relevant[a] = false;
        if (count[b] == c) relevant[b] = false;
        if (count[a] == c and count[b] == c){
            relevant[a] = true;
            relevant[b] = true;
        }

        if (count[a] > c and count[b] > c){
            cons[a].pb(b);
            cons[b].pb(a);
        }
    }
    fori(i,k) if (count[i] == 0) relevant[i] = false;

    fori(i,k){
        if (cons[i].size() > 2){
            cout << "impossible\n";
            return 0;
        }
    }

    vector<int> visited(k,0);
    fori(i,k){
        if (visited[i]) continue;

        visited[i] = 1;
        set<int> path;
        vector<pair<int,int>> search = {{i,-1}};
        bool cycle = false;
        while (search.size() > 0){
            auto [node,from] = search.back();
            search.pop_back();

            if (visited[node] == 2){
                continue;
            }

            path.insert(node);
            visited[node] = 2;

            for (int x : cons[node]){
                if (x == from) continue;

                if (visited[x] == 2){
                    if (x != i){
                        cout << "impossible\n";
                        return 0;
                    }

                    cycle = true;
                    break;
                }

                search.pb({x,node});
                visited[x] = 1;
            }
        }

        if (cycle){
            fori(i,k){
                if (relevant[i] and path.count(i) == 0){
                    cout << "impossible\n";
                    return 0;
                }
            }
        }
    }

    cout << "possible\n";
}
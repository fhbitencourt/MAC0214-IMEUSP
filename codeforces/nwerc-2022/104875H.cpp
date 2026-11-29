#include<bits/stdc++.h>

#define int long long
#define INF 100000000000000000
#define pb push_back
#define fori(i,n) for (int i = 0; i < n; i++)

using namespace std;

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n; cin >> n;
    vector<vector<int>> cons(n);
    fori(i,n-1){
        int a,b;
        cin >> a >> b;

        cons[a-1].pb(b-1);
        cons[b-1].pb(a-1);
    }

    int ans = 0;
    vector<int> children(n,0);
    vector<int> max_depth(n,0);
    vector<int> depth(n,0);
    vector<map<int,int>> count(n);
    vector<int> visited(n,0);
    visited[0] = 1;
    vector<int> search = {0};
    while (search.size() > 0){
        int node = search.back();

        if (visited[node] == 2){
            int min_depth = INF;
            if (children[node] < 2) min_depth = depth[node];

            max_depth[node] = depth[node];
            for (int x : cons[node]){
                if (visited[x] == 3){
                    min_depth = min(min_depth, max_depth[x]);
                    max_depth[node] = max(max_depth[node], max_depth[x]);
                }
            }

            for (int x : cons[node]){
                if (visited[x] == 3){
                    if (count[x].size() > count[node].size()) swap(count[x], count[node]);
                    for (auto [key, value] : count[x]){
                        count[node][key] += value;
                    }
                }
            }

            while (max_depth[node] > min_depth+1){
                ans += count[node][max_depth[node]];
                count[node][max_depth[node]] = 0;
                max_depth[node]--;
            }

            count[node][depth[node]]++;
            visited[node] = 3;
            search.pop_back();
            continue;
        }

        visited[node] = 2;
        for (int x : cons[node]){
            if (not visited[x]){
                visited[x] = 1;
                search.pb(x);
                depth[x] = depth[node]+1;
                max_depth[x] = max_depth[node]+1;
                children[node]++;
            }
        }
    }

    cout << ans << "\n";
}
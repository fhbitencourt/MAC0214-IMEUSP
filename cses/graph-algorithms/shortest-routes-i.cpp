#include <bits/stdc++.h>
#include <queue>
#include <vector>
using namespace std;
#define endl '\n'
#define int long long
#define pb push_back
typedef long long ll;
typedef pair<int,int> pii;

const double PI = acos(-1.0);
constexpr ll MOD = 1e9+7;
// constexpr ll MOD = 998244353;
constexpr ll INF = 1e18;
// constexpr ll INF = 0x3f3f3f3f;
constexpr ll MAXN = 2e5+10;
constexpr ll MAXT = 1e3+10;


void solve(){
    int n, m; cin >> n >> m; 
    vector<vector<pii>> adj(n+1);

    for(int i=0; i<m;++i){
        int a,b,c; cin >> a >> b >> c;
        adj[a].pb({b,c});
    }

    priority_queue<pii> pq;
    vector<ll> dist(n+1, INF);
    vector<int> vis(n+1,0);
    dist[1] = 0;
    
    pq.push({0,1});

    while(!pq.empty()){
        int a = pq.top().second; pq.pop();
        if(vis[a]) continue;
        vis[a] = true;
        for(auto u: adj[a]){
            int b = u.first, w=u.second;
            if(dist[a]+w < dist[b]){
                dist[b] = dist[a] + w;
                pq.push({-dist[b],b});
            }
        }
    }

   for(int i=1; i<=n;++i){
       cout << dist[i] << " ";
   }


}

int32_t main() {
    ios_base::sync_with_stdio(false);  cin.tie(nullptr); 

    ll TC; TC = 1;
    // cin >> TC;
    while(TC--) solve();
}

// coda fácil. coda leve. coda fofo.


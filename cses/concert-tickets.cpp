#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
// #define int long long
#define pb push_back
typedef long long ll;
typedef pair<int,int> pii;
typedef unordered_map<int, int> um;
 
const double PI = acos(-1.0);
constexpr ll MOD = 1e9+7;
// constexpr ll MOD = 998244353;
// constexpr ll INF = 1e18;
constexpr ll INF = 0x3f3f3f3f;
constexpr ll MAXN = 2e5+10;
constexpr ll MAXT = 1e3+10;
 
 
void solve(){
    int n,m;cin>>n>>m;
    map<int,int> ticket;
    for(int i=0;i<n;++i){
        int v; cin>>v;
        ticket[v]++;
    }
 
    for(int i=0;i<m;++i){
        int c;cin>>c;
        auto it = ticket.upper_bound(c);
 
        if (it == ticket.begin()) {
            cout << -1 << '\n';
        } else {
            --it;
            cout << it->first << '\n';
            it->second--;
            if (it->second == 0) ticket.erase(it);
        }
    }
 
}
 
 
int32_t main() {
  ios_base::sync_with_stdio(false);  cin.tie(nullptr); 
 
  ll TC; TC = 1;
  // cin >> TC;
  while(TC--) solve();
}
 
// coda fácil. coda leve. coda fofo.
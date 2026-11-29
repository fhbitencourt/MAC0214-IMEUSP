#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
// #define int long long
#define pb push_back
typedef long long ll;
typedef pair<int,int> pii;

const double PI = acos(-1.0);
constexpr ll MOD = 1e9+7;
// constexpr ll MOD = 998244353;
// constexpr ll INF = 1e18;
constexpr ll INF = 0x3f3f3f3f;
constexpr ll MAXN = 2e5+10;
constexpr ll MAXT = 1e3+10;


void solve(){
    int n;cin>>n;
    vector<pair<ll,ll>> cust;
    for(int i=0; i<n;++i){
        int a,b; cin >> a >> b;
        cust.pb({a,1});
        cust.pb({b,-1});
    }

    sort(cust.begin(), cust.end());

    int max_cust = 0;
    int ac = 0;
    for(int i=0;i<2*n;++i){
        ac += cust[i].second;
        max_cust = max(max_cust, ac);
    }

    cout << max_cust;
    
}

int32_t main() {
  ios_base::sync_with_stdio(false);  cin.tie(nullptr); 

  ll TC; TC = 1;
  // cin >> TC;
  while(TC--) solve();
}

// coda fácil. coda leve. coda fofo.


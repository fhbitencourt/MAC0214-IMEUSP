#include <bits/stdc++.h>
#include <vector>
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
    int n; cin >> n;
    vector<ll> coins(n);

    for(int i=0;i<n;++i)cin>>coins[i];

    sort(coins.begin(), coins.end());

    if(coins[0]!=1){
        cout << 1 << endl;
        return;
    }

    ll k = 0;
    for(int i=0;i<n;++i){
        if(coins[i]> k+1){
            cout << (k+1) << endl;
            return;
        }
        k = k + coins[i];
    }

    cout << k+1 << endl;

}

int32_t main() {
  ios_base::sync_with_stdio(false);  cin.tie(nullptr); 

  ll TC = 1;
  // cin >> TC;
  while(TC--) solve();
}

// coda fácil. coda leve. coda fofo.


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
constexpr ll INF = 1e18;
// constexpr ll INF = 0x3f3f3f3f;
constexpr ll MAXN = 2e5+10;
constexpr ll MAXT = 1e3+10;


void solve(){
    ll n, x; cin >> n >> x;
    vector<ll> coins(n);
    vector<ll> dp(2e6, INF);
    for(int i=0; i<n ; ++i){
        cin >> coins[i];
        dp[coins[i]] = 1;
    }
    
    for(ll i =1 ; i <= x; ++ i){
        for(auto a: coins){ 
            if(i-a >= 0) dp[i] = min(dp[i], dp[i-a] + 1);
        }

    }

    if(dp[x]!=INF){
        cout << dp[x] << endl;
    }else{
        cout << -1 ;
    }
}

int32_t main() {
    ios_base::sync_with_stdio(false);  cin.tie(nullptr); 

    ll TC; TC = 1;
    // cin >> TC;
    while(TC--) solve();
}

// coda fácil. coda leve. coda fofo.


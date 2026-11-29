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

char grid[MAXT][MAXT];
int dp[MAXT][MAXT];

void solve(){
    int n;cin >> n;
    for(int i=1;i<=n;++i){
        for(int j=1;j<=n;++j){
            cin>>grid[i][j];
        }
    }

    if(grid[1][1]=='.') dp[1][1]=1;

    for(int i=1;i<=n;++i){
        for(int j=1;j<=n;++j){
            if(i == 1 && j == 1) continue;
            if(grid[i][j]=='.') dp[i][j] = (dp[i][j-1] + dp[i-1][j])%MOD;
        }
    }

    cout << dp[n][n] << endl;


}

int32_t main() {
    ios_base::sync_with_stdio(false);  cin.tie(nullptr); 

    ll TC; TC = 1;
    // cin >> TC;
    while(TC--) solve();
}

// coda fácil. coda leve. coda fofo.


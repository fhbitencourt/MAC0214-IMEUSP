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
    vector<int> a(n+1);
    vector<vector<int>> dp(n+1,vector<int>(3, INF));

    dp[0][0] = 0;
    dp[0][1] = 0;
    dp[0][2] = 0;

    for(int i=1;i<=n;++i)cin>>a[i];

    for(int i=1;i<=n;++i){
        dp[i][0] = min({dp[i-1][0], dp[i-1][1],dp[i-1][2]}) + 1;
        if(a[i]==1 || a[i]==3) dp[i][1] = min(dp[i-1][0], dp[i-1][2]);
        if(a[i]==2 || a[i]==3) dp[i][2] = min(dp[i-1][0], dp[i-1][1]);
    }

    cout << min({dp[n][0], dp[n][1], dp[n][2]}) << endl;

}

int32_t main() {
    ios_base::sync_with_stdio(false);  cin.tie(nullptr); 

    ll TC; TC = 1;
    // cin >> TC;
    while(TC--) solve();
}

// coda fácil. coda leve. coda fofo.


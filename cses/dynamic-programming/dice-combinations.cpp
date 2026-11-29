#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
// #define int long long
#define pb push_back
typedef long long ll;
typedef pair<int,int> pii;

const double PI = acos(-1.0);
const ll MOD = 1e9+7;
const ll INF = 1e18;
const ll MAXN = 2e5+10;
const ll MAXT = 1e3+10;


void solve(){
    int n; cin >> n;   
    vector<int> dp(n+10);

    dp[0] = 1;

    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= 6; ++j) {
            if(j > i) continue;
            dp[i] = ((dp[i] + dp[i-j]))%MOD;
         } 
    }

    cout << dp[n];

}

int32_t main() {
  ios_base::sync_with_stdio(false);  cin.tie(nullptr); 

  ll TC; TC = 1;
  // cin >> TC;
  while(TC--) solve();
}


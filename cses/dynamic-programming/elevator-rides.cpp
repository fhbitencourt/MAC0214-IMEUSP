#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
// #define int ll
#define pb push_back
typedef long long ll;
typedef pair<int,int> pii;

const double PI = acos(-1.0);
const ll MOD = 1e9+7;
const ll INF = 1e18;
const ll MAXN = 2e5+10;
const ll MAXT = 1e3+10;

int w[MAXN];

void solve(){
    ll n, x; cin >> n >> x;

    vector<ll> w(n);
    for (int i = 0; i < n; ++i) {
        cin >> w[i];
    }

    vector<pair<ll, ll>> dp(1 << n);
    dp[0] = {1, 0};

    for (int mask = 1; mask < (1 << n); ++mask) {
        dp[mask] = {n + 1, 0};
        
        for (int i = 0; i < n; ++i) {
            if ((mask >> i) & 1) {
                pair<ll, ll> ant = dp[mask ^ (1 << i)];
                int rides = ant.first;
                ll weight = ant.second;
                
                if (weight + w[i] <= x) {
                    weight += w[i];
                } else {
                    rides += 1;
                    weight = w[i];
                }
                pair<ll, ll> temp = {rides, weight};
                if (temp < dp[mask]) {
                    dp[mask] = temp;
                }
            }
        }
    }

    cout << dp[(1 << n) - 1].first << "\n";
}

int32_t main() {
    ios_base::sync_with_stdio(false);  cin.tie(nullptr); 

    ll TC; TC = 1;
    // cin >> TC;
    while(TC--) solve();
}


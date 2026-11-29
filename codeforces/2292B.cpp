#include <bits/stdc++.h>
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
// constexpr ll INF = 1e18;
constexpr ll INF = 0x3f3f3f3f;
constexpr ll MAXN = 2e5+10;
constexpr ll MAXT = 1e3+10;


void solve(){
    int n, k, p; cin >> n >> k >> p;
    vector<int> grapes(n);
    for(int i=0; i < n; ++i) cin >> grapes[i];

    sort(grapes.begin(), grapes.end());
    
    vector<int> pref(n+1,0);

    for(int i =1; i <= n; ++i){
        pref[i] = pref[i-1] + grapes[i-1];
    }

    ll ans = pref[n];


    for(int i =1; i <= n/k; i++){
        int joy = i*p;
        int fresh = pref[n] - pref[i*k];
        ans = max(ans, joy + fresh);
    }


    cout << ans << endl;
}

int32_t main() {
    ios_base::sync_with_stdio(false);  cin.tie(nullptr); 

    ll TC; TC = 1;
    cin >> TC;
    while(TC--) solve();
}

// coda fácil. coda leve. coda fofo.


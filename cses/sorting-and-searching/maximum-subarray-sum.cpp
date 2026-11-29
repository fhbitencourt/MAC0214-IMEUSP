#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define int long long
#define pb push_back
#define MOD 1000000007;
#define INF 1000000000000000000;
// #define INF 0x3f3f3f3f;
#define MAXN = 2000010;
#define MAXT 10010;
typedef long long ll;
typedef pair<int,int> pii;

const double PI = acos(-1.0);



void solve(){
    int n;cin>>n;
    vector<int> v(n+1),pref(n+10);
    for(int i=1;i<=n;++i)cin>>v[i];

    int ans = -INF;
    int sum = -INF;

    for(int i = 1; i <= n; ++i){
        sum = max(v[i], sum + v[i]);
        ans = max(ans,sum);
    }

    cout << ans << endl;

}

int32_t main() {
ios_base::sync_with_stdio(false);  cin.tie(nullptr);

ll TC; TC = 1;
// cin >> TC;
while(TC--) solve();
}

// coda fácil. coda leve. coda fofo.

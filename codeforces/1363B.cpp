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
    string s; cin>>s;
    int suf0=0, suf1=0;

    int ans = INF;
    for(auto& it: s){
        suf0 += (it=='0');
        suf1 += (it=='1');
    }
    ans = min(suf1,suf0);
    int pref0=0,pref1=0;
    for(auto& it: s){
        pref0 += (it=='0'), suf0 -= (it=='0');
        pref1 += (it=='1'), suf1 -= (it=='1'); 

        ans = min(ans, pref0 + suf1);
        ans = min(ans, pref1 + suf0);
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


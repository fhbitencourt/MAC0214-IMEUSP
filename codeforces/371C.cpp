#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
// #define int long long
// #define pb push_back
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
    string s; cin >> s;
    ll nb,ns,nc,pb,ps,pc,cb,cs,cc,r;
    cin >> nb >> ns >> nc;
    cin >> pb >> ps >> pc;
    cin >> r;

    cb = cs = cc = 0;
    for(int i=0;i<s.size();++i){
        if(s[i]=='B')cb++;
        if(s[i]=='S')cs++;
        if(s[i]=='C')cc++;
    }

    auto pode = [&](ll x) -> bool{
        ll comb = max(0LL, x*cb - nb);
        ll coms = max(0LL, x*cs - ns);
        ll comc = max(0LL, x*cc - nc);

        ll custo = comb*pb + coms*ps + comc*pc;
        return custo <= r;
    };

    ll low = 0, high = 1e12+200;
    ll ans = 0;
    while(low <= high){
        ll mid = low + (high-low)/2;
        if(pode(mid)){
            ans = mid;
            low = mid + 1;
        }else{
            high = mid - 1;
        }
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


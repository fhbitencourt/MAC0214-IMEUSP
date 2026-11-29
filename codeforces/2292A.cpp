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
    int l, a, b; cin >> l>> a>> b;
    set<int> strawberry;
    set<int> blueberry;

    for(int i=0;i<l;++i){
        if(strawberry.find(i*a%l)==strawberry.end()) strawberry.insert(i*a%l);
        if(blueberry.find(i*b%l)==blueberry.end()) blueberry.insert(i*b%l);
    }
    int ans = 0;

    // for(auto a : strawberry){
    //     cout << a << " ";
    // }
    //
    // cout << endl;
    //
    // for(auto a : blueberry){
    //     cout << a << " ";
    // }

    for(auto a: strawberry){
        if(blueberry.count(a)) ans++;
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


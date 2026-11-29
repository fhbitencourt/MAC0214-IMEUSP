#include <bits/stdc++.h>
#include <numeric>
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
    int n; cin >> n;
    cout << lcm(n+1, 4*n)/(n+1) + 1<< endl;

    // int cont =1;
    // int i = n+1;
    // while(i){
    //     i = (i + n+1)%(4*n);
    //     cont++;
    //     // cout << i << endl; 
    // }
    //
    // cout << cont + 1 << endl;
}

int32_t main() {
    ios_base::sync_with_stdio(false);  cin.tie(nullptr); 

    ll TC; TC = 1;
    cin >> TC;
    while(TC--) solve();
}

// coda fácil. coda leve. coda fofo.


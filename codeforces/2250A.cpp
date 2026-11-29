#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
// #define int long long
#define pb push_back
typedef long long ll;
typedef pair<int,int> pii;

const double PI = acos(-1.0);
const ll MOD = 1e9+7;
//const ll INF = 1e18;
const ll INF = 0x3f3f3f3f;
const ll MAXN = 2e5+10;
const ll MAXT = 1e3+10;


void solve(){
    int n; cin>>n;
    vector<int> w(n+10);
    for(int i =1;i<=n;++i)cin>>w[i];

    int L=0;
    int R=INF;

    for(int i = 1; i <= n; ++i){
        if(i%2 == 0){
            L = max(L,w[i]);
        }else{
            R= min(R, w[i]);
        }
    }

    if (n%2 == 0 && L+2 <=R){
        cout << "YES\n";
        return;
    }

    cout << "NO\n";

}

int32_t main() {
    ios_base::sync_with_stdio(false);  cin.tie(nullptr); 

    ll TC; TC = 1;
    cin >> TC;
    while(TC--) solve();
}

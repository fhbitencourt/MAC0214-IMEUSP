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
    int n,m; cin >> n>>m;
    vector<int> a(n),b(m);
    for(int i = 0;i<n;++i)cin>>a[i];
    for(int i = 0;i<m;++i)cin>>b[i];

    int suma=0,sumb=0;
    suma = a[0] + n-1;
    sumb = b[0] + m-1;

    cout << ((sumb > suma) ? 2 : 1) << endl;
     
}

int32_t main() {
    ios_base::sync_with_stdio(false);  cin.tie(nullptr); 

    ll TC; TC = 1;
    cin >> TC;
    while(TC--) solve();
}




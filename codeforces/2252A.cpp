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
    int sum = 0;
    vector<int> a(n);
    for(int i=0;i<n;++i) cin>>a[i];

    int cont = 0, candidate = 0;

    for(int i = 0; i < n; ++i){
        if(!cont){
            candidate = a[i];
        }
        if(a[i]!= candidate) cont--;
        else cont++;
    }

    cont = 0;
    for(int i = 0; i<n;++i) if(a[i] == candidate) cont++;
    for(int i = 0; i < n;++i) sum +=a[i];

    int valid = (n-cont) + 2;

    if(cont <= valid){
        cout << sum << endl;
        return;
    }cout << sum - candidate*(cont - valid) << endl;
 
}
 
int32_t main() {
    ios_base::sync_with_stdio(false);  cin.tie(nullptr); 
 
    ll TC; TC = 1;
    cin >> TC;
    while(TC--) solve();
}

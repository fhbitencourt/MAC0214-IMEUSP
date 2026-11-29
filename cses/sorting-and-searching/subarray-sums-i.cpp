#include <bits/stdc++.h>
#include <vector>
using namespace std;
#define endl '\n'
#define int long long
#define pb push_back
typedef long long ll;
typedef pair<int,int> pii;

const double PI = acos(-1.0);
const ll MOD = 1e9+7;
// const ll MOD = 998244353;
// const ll INF = 1e18;
const ll INF = 0x3f3f3f3f;
const ll MAXN = 2e5+10;
const ll MAXT = 1e3+10;


void solve(){
    int n,x;cin>>n>>x;
    vector<int>v(n);

    for(int i=0;i<n;++i){
        cin>>v[i];
    }

    int ans =0;
    int sum=0;
    int i =0;
    for(int j=0;j<n;++j){
        sum+=v[j];
        while(sum>x&& i<=j){
            sum-=v[i];
            ++i;
        }
        if(sum==x)ans++;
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


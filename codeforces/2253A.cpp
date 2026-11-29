#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define int long long
#define pb push_back
typedef long long ll;
typedef pair<int,int> pii;

const double PI = acos(-1.0);
const ll MOD = 1e9+7;
const ll INF = 1e18;
const ll MAXN = 2e5+10;
const ll MAXT = 1e3+10;

vector<int> primos;
vector<int> lp(MAXN,0);

void crivo(){
    for(int i=2;i<=MAXN;++i){
        if(lp[i]==0){
            lp[i]=i;
            primos.pb(i);
        }

        for(int p:primos){
            if(i*p > MAXN) break;
            lp[i*p]=p;
            if(p==lp[i]) break;
        }
    }

}

void solve(){
    int n; cin >> n;
    if(lp[n + 1] != (n + 1)){
        cout << "NO\n";
        return;
    }

    cout <<"YES\n";


}

int32_t main() {
    ios_base::sync_with_stdio(false);  cin.tie(nullptr); 
    crivo();
    ll TC; TC = 1;
    cin >> TC;
    while(TC--) solve();
}





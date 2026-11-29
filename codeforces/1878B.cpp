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
const ll MAXN = 3e6+10;
const ll MAXT = 1e3+10;

vector<int> primos(MAXN+1,1);
vector<int> p;

void crivo(){
    primos[0] = primos[1] = 0;

    for (int i = 2; i <= MAXN; ++i) {
        if (primos[i]) {
            p.push_back(i);

            for (ll j = 1LL*i*i; j <= MAXN; j += i) {
                primos[j] = 0;
            }
        }
    }
}


void solve(){
    int n;cin>>n;
    int cont = 0;
    for (auto u : p) {
        if(u==2) continue;

        cout << u << " ";
        cont++;
        if(cont == n) break;
    }
    cout << endl;


}

int32_t main() {
    ios_base::sync_with_stdio(false);  cin.tie(nullptr); 
    crivo();
    ll TC; TC = 1;
    cin >> TC;
    while(TC--) solve();
}


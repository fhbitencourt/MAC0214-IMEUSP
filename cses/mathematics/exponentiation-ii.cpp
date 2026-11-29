#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define endl '\n'
#define pb push_back

const double PI = acos(-1.0);
const ll MOD = 1e9+7;
const ll INF = 0x3f3f3f3f;
const ll MAXN = 1e6+10;
const ll MAXT = 1e3+10;

ll exp(ll a, ll k, ll mod){
  if(k == 0) return 1;
  ll ret = exp(a, k/2,mod); 
  ret *= ret, ret %= mod;
  if(k%2 == 1) ret *= a, ret %= mod;
  return ret;
}

void solve(){
  int a,b,c; cin >> a >> b >> c;
  
  ll preans = exp(b,c,1e9+6);
  ll ans = exp(a,preans,1e9+7);
  cout << ans  << endl;

}

int main() {
  ios_base::sync_with_stdio(false);  cin.tie(NULL); 

  ll TC; TC = 1;
  cin >> TC;
  while(TC--) solve();
}


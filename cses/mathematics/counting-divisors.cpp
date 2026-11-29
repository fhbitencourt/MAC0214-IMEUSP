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

map<ll,ll> factors(int n) {
  map<ll,ll> f;
  for (int x = 2; x*x <= n; x++) {
    while (n%x == 0) {
      f[x]++;
      n /= x;
    }
  }
  if(n > 1){
    f[n]++;
  }
  return f;
}


void solve(){
  int n,prod = 1; cin >> n;
  for (auto const& [p, e] : factors(n)) {
    prod *= (e + 1);
  }

  cout << prod << endl;

}

int main() {
  ios_base::sync_with_stdio(false);  cin.tie(NULL); 

  ll TC; TC = 1;
  cin >> TC;
  while(TC--) solve();
}


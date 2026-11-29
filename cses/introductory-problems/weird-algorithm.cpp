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

void solve(){
  ll n; cin >> n;
  while (n!=1) {
  cout << n << " ";
  if(n%2 == 0) n/=2;
  else n = n*3 + 1;
  };
  cout <<1;
}

int main() {
  ios_base::sync_with_stdio(false);  cin.tie(NULL); 

  ll TC; TC = 1;
  //cin >> TC;
  while(TC--) solve();
}






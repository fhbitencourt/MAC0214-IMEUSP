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
  if(n==1){
    cout << 1;
    return;
  }

  if (n <=3){
    cout << "NO SOLUTION";
    return;
  }

  for (size_t i = 1; i <= n; i++) {
    if (i%2 == 0) cout << i << " "; 
  }
  for (size_t i = 1; i <= n; i++) {
    if (i%2 == 1) cout << i << " "; 
  }
}

int main() {
  ios_base::sync_with_stdio(false);  cin.tie(NULL); 

  ll TC; TC = 1;
  //cin >> TC;
  while(TC--) solve();
}


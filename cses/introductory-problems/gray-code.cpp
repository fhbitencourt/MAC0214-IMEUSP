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
  int n; cin >> n;

  for (int i = 0; i < (1 << n); i++) {
    int gray = i^(i >> 1);
    for (int j = n - 1; j >=0; j--) {
      cout << ((gray >> j)&1);
    }
    cout << endl;
  }
}

int main() {
  ios_base::sync_with_stdio(false);  cin.tie(NULL); 

  ll TC; TC = 1;
  // cin >> TC;
  while(TC--) solve();
}


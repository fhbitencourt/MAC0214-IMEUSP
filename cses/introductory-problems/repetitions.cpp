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
  string s; cin >> s;
  int maxt = 1;
  int p = 1;

  for (size_t i = 0; i < s.size(); i++) {
    if (s[i] == s[i-1]) {
      p++;
    }else p = 1;

    maxt = max(maxt, p);
  }
  cout << maxt;
}

int main() {
  ios_base::sync_with_stdio(false);  cin.tie(NULL); 

  ll TC; TC = 1;
  //cin >> TC;
  while(TC--) solve();
}


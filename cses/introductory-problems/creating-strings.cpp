#include <bits/stdc++.h>
#include <vector>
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
  string permutation; cin >> permutation;
  vector<string> buffer;
  sort(permutation.begin(), permutation.end());
  int perm = 0;
  do{
    buffer.pb(permutation);
    perm++;
  }while (next_permutation(permutation.begin(),permutation.end()));

  cout << perm << endl;
  for (string u  : buffer) {
    cout << u << endl;
  }
}

int main() {
  ios_base::sync_with_stdio(false);  cin.tie(NULL); 

  ll TC; TC = 1;
  //cin >> TC;
  while(TC--) solve();
}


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

void hanoi(ll n, ll from, ll to){
  if(n == 0) return;
  ll other = 6 - from - to;
  hanoi(n-1, from, other);
  cout << from << " "<< to<< endl; 
  hanoi(n-1, other, to);
}

void solve(){
  int n; cin >> n;
  cout << (1<<n)-1<< endl;
  hanoi(n, 1, 3);
}

int main() {
  ios_base::sync_with_stdio(false);  cin.tie(NULL); 

  ll TC; TC = 1;
  //cin >> TC;
  while(TC--) solve();
}


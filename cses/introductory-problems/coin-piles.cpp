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
  int a,b; cin >> a >> b;

  if((a+b)%3 == 0 && (a <= 2*b) && (b <= 2*a)) {
    cout << "YES\n";
  }else{
    cout <<"NO\n";
  }
}

int main() {
  ios_base::sync_with_stdio(false);  cin.tie(NULL); 

  ll TC; TC = 1;
  cin >> TC;
  while(TC--) solve();
}


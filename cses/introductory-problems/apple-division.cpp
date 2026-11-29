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

ll ans = INF;
vector<ll> p(MAXN);

void back(int i, ll X, ll Y, int n){
  if(i == n){
    ans = min(ans, abs(X-Y));
    return;
  }
  back(i+1, X + p[i], Y, n); 
  back(i+1, X, Y + p[i], n); 
    
}

void solve(){
  int n; cin >> n;

  for (int i = 0; i < n; i++) {
    cin >> p[i]; 
  }

  back(0, 0, 0, n);
  cout << ans << endl;

}

int main() {
  ios_base::sync_with_stdio(false);  cin.tie(NULL); 

  ll TC; TC = 1;
  // cin >> TC;
  while(TC--) solve();
}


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

void pvec(const vector<ll>& v){
  for (size_t i = 0; i < v.size(); i++) {
    cout << v[i] << " ";
  }
  cout << endl;
}

void solve(){
  int n; cin >> n;
  ll sum =0;
  ll sump = 0;
  for (size_t i = 1; i <=n ; i++) {
    sum += i;
  }
  if (sum%2 != 0) {
    cout << "NO" << endl;
    return;
  }

  sum = 0; 
  vector<ll> v1, v2;
  for (size_t i = n; i > 0; i--) {
    if(sump == 0 || sum > sump){
      sump += i;
      v1.pb(i);
    }else{
      sum += i;
      v2.pb(i);
    }
  }

  if(sump == sum){
    cout << "YES" << endl;
    cout << v1.size() << endl;
    pvec(v1);
    cout << v2.size() << endl;
    pvec(v2);
  }else cout << "NO" << endl;

}

int main() {
  ios_base::sync_with_stdio(false);  cin.tie(NULL); 

  ll TC; TC = 1;
  // cin >> TC;
  while(TC--) solve();
}


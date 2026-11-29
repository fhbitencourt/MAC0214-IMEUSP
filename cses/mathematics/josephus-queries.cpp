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

ll josephus(ll n, ll k){
  if(n == 1) return 1;
  if(k <= n/2) return 2*k;

  ll r = josephus((n+1)/2, k-n/2);
  if (n%2 == 0){ 
    return 2*r-1;
  }else {
    if(r == 1){
      return n;
    } else return 2*r -3;
  }
}


void solve(){
  int n,k; cin >> n >> k;
  cout << josephus(n,k)<<endl;

}

int main() {
  ios_base::sync_with_stdio(false);  cin.tie(NULL); 
  ll TC; TC = 1;
  cin >> TC;
  while(TC--) solve();
}


#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define endl '\n'
#define pb push_back

const double PI = acos(-1.0); 
const int MOD = 1e9+7;
const int INF = 0x3f3f3f3f;
const int MAXN = 1e6+7;
const int MAXT = 1001;

ll fat[MAXN];
ll invfat[MAXN];

ll exp(ll x, ll a){
  if(a == 0) return 1;
  ll ret = exp(x, a/2);
  ret *= ret, ret%= MOD;
  if(a%2 == 1) ret*= x, ret %= MOD;
  return ret;
}

ll inv(ll x){
  return exp(x, MOD-2);
}

void prec(){
  fat[0] = 1;
  for (int i = 1; i < MAXN; i++) {
    fat[i] = fat[i-1]*i%MOD;
  }
  for (int i = 0; i < MAXN; i++) {
    invfat[i] = inv(fat[i]);
  }
}

int escolhe(ll a, ll b){
  return fat[a]*invfat[b]%MOD*invfat[a-b]%MOD;
}

void solve(){
  ll n,k;
  cin >> n >> k;
  cout << escolhe(n,k) << endl;
}

int main() {
  ios_base::sync_with_stdio(false);  cin.tie(NULL); 
  
  ll TC; 
  TC = 1;
  prec();
  cin >> TC;
  while(TC--)
    solve();
}






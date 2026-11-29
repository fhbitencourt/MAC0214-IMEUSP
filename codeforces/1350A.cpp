#include <bits/stdc++.h>
#include <vector>
using namespace std;
#define endl '\n'
// #define int long long
#define pb push_back
typedef long long ll;
typedef pair<int,int> pii;

const double PI = acos(-1.0);
constexpr ll MOD = 1e9+7;
// constexpr ll MOD = 998244353;
// constexpr ll INF = 1e18;
constexpr ll INF = 0x3f3f3f3f;
constexpr ll MAXN = 2e6+10;
constexpr ll MAXT = 1e3+10;

vector<int> primes;
int lp[MAXN];

void crivo(){
    for(int i=2;i<MAXN;++i){
        if(!lp[i]){
            lp[i] = i;
            primes.push_back(i);
        }
        for(int j=0;i*primes[j]<MAXN; ++j){
            lp[i*primes[j]] = primes[j];
            if (primes[j] == lp[i]){
                break;
            }
        }
    }
}





void solve(){
    int n,k;cin>>n>>k;
    
    int ans = n;

    if(ans%2){
        ans+= lp[ans];
        ans+= 2LL * (k-1);
    }else{
        ans+= 2LL*k;
    }

    cout << ans << endl;

}









int32_t main() {
  ios_base::sync_with_stdio(false);  cin.tie(nullptr); 
  crivo();

  ll TC; TC = 1;
  cin >> TC;
  while(TC--) solve();
}

// coda fácil. coda leve. coda fofo.


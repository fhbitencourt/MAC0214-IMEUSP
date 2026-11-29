#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define int long long
#define pb push_back
typedef long long ll;
typedef pair<int,int> pii;

const double PI = acos(-1.0);
constexpr ll MOD = 1e9+7;
// constexpr ll MOD = 998244353;
// constexpr ll INF = 1e18;
constexpr ll INF = 0x3f3f3f3f;
constexpr ll MAXN = 2e5+10;
constexpr ll MAXT = 1e3+10;


void solve(){
    int n,k;cin>>n>>k;

    int right = 2e9+100;
    int left = 1;
    int ans = 0;

    // non-divisible by N in [1,X] = X - X/n
    while(left <= right){
        int mid = left + (right-left)/2;
        int non = mid - mid/n;

        if(non>=k){
            right = mid-1;
            ans = mid;
        }else{ 
            left = mid + 1;
        }


    }

    cout << ans << endl;

}

int32_t main() {
  ios_base::sync_with_stdio(false);  cin.tie(nullptr); 

  ll TC; TC = 1;
  cin >> TC;
  while(TC--) solve();
}

// coda fácil. coda leve. coda fofo.


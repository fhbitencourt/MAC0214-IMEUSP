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
constexpr ll MAXN = 2e5+10;
constexpr ll MAXT = 1e3+10;


void solve(){
    ll n,p; cin>> n >> p;
    vector<ll> time(n);
    for(int i=0; i<n; ++i)cin>> time[i];


    ll high = 1e18;
    ll ans = 0;
    ll low = 0;

    while (low <= high){
        ll mid = low + (high - low)/2;
        ll sum = 0;
        for(ll a: time){
            sum += mid/a;
            if (sum > p) break;
        }

        if(sum >= p){
            ans = mid;
            high = mid -1;
        }else{
            low = mid +1;
        }
    }

    cout << ans << endl;
    
    
}

int32_t main() {
  ios_base::sync_with_stdio(false);  cin.tie(nullptr); 

  ll TC; TC = 1;
  // cin >> TC;
  while(TC--) solve();
}

// coda fácil. coda leve. coda fofo.


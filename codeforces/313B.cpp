#include <bits/stdc++.h>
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
    string s;cin>>s; int n = s.size();
    int m;cin>>m;
    vector<int> pref(n+1, 0);

    for(int i=1;i<=n;++i){
        if(s[i]==s[i-1])pref[i]=pref[i-1]+1;
        else pref[i]=pref[i-1];
    }
    
    // cout << endl;
    // for(int i=0;i<=n;++i) cout << pref[i] << " ";
    // cout << endl;

    for(int i=0;i<m;++i){
        int l,r;cin>>l>>r;
        cout << pref[r-1]-pref[l-1]<<endl;
    }

}

int32_t main() {
  ios_base::sync_with_stdio(false);  cin.tie(nullptr); 

  ll TC; TC = 1;
  // cin >> TC;
  while(TC--) solve();
}

// coda fácil. coda leve. coda fofo.


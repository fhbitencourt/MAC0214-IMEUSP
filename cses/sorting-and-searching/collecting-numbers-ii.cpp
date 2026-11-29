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
    int n,m; cin >> n >> m;
    vector<int> pos(n+1), v(n+2);
    v[0] = 0;
    v[n+1] = n+1;

    for(int i=1;i<=n;++i){
        cin >> v[i]; 
        pos[v[i]]=i;
    }

    int rounds = 1;
    for(int i = 2; i<=n; ++i){
        if(pos[i]<pos[i-1]) rounds++;
    }


    for(int k=0; k<m;++k){
        int i,j;cin>>i>>j;
        if (i > j) swap(i,j);

        int x = v[i];
        int y = v[j];

        if(pos[x+1] > i && pos[x+1] <j) rounds++;
        if(pos[y-1] > i && pos[y-1] <j) rounds++;
        if(pos[x-1] > i && pos[x-1] <j) rounds--;
        if(pos[y+1] > i && pos[y+1] <j) rounds--;
        if(x==(y+1)) rounds--;
        if(x==(y-1)) rounds++;

        cout << rounds << endl;

        swap(v[i],v[j]);
        pos[x] = j;
        pos[y] = i;
    }

}

int32_t main() {
    ios_base::sync_with_stdio(false);  cin.tie(nullptr); 

    ll TC; TC = 1;
    // cin >> TC;
    while(TC--) solve();
}

// coda fácil. coda leve. coda fofo.


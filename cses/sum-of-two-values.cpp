#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
// #define int long long
#define pb push_back
typedef long long ll;
typedef pair<int,int> pii;

const double PI = acos(-1.0);
const ll MOD = 1e9+7;
const ll INF = 1e18;
const ll MAXN = 2e5+10;
const ll MAXT = 1e3+10;


void solve(){
    int n,x;cin>>n>>x;
    vector<pii> v(n);

    for(int i=0;i<n;++i){
        cin>>v[i].first;
        v[i].second = i;
    }

    int i=0, j=n-1;
    sort(v.begin(),v.end());

    while(i < j){
        if(v[i].first+v[j].first< x){
            i++;
        }else if(v[i].first+v[j].first>x){
            j--;
        }else {
            cout << v[i].second+1 << " "<<v[j].second+1<<endl;
            return;
        }
    }

    cout << "IMPOSSIBLE"<<endl;

}

int32_t main() {
ios_base::sync_with_stdio(false);  cin.tie(nullptr);

ll TC; TC = 1;
// cin >> TC;
while(TC--) solve();
}

// coda fácil. coda leve. coda fofo.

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
    int n,m; cin>>n>>m;
    set<char> s;
    set<char> abr;

    for(int i=0;i<n;++i){
        string a; cin >> a;
        s.insert(a[0]);
    }

    for(int i=0;i<m;++i){
        string a; cin >> a;
        for(int j=0;j<a.size();++j) {
            abr.insert((a[j]+32));
        }
    }

    for(char a: abr){
        if(s.find(a) == s.end()){
            cout << "NO\n";
            return;
        }
    }

    cout << "YES\n";


}

int32_t main() {
    ios_base::sync_with_stdio(false);  cin.tie(nullptr); 

    ll TC; TC = 1;
    cin >> TC;
    while(TC--) solve();
}

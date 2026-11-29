#include <bits/stdc++.h>
#include <bitset>
#include <vector>
using namespace std;
#define endl '\n'
// #define int long long
#define pb push_back
typedef long long ll;
typedef pair<int,int> pii;

const double PI = acos(-1.0);
const ll MOD = 1e9+7;
// const ll MOD = 998244353;
// const ll INF = 1e18;
const ll INF = 0x3f3f3f3f;
const ll MAXN = 2e5+10;
const ll MAXT = 1e3+10;

void solve(){
    int n;cin>>n;
    string s;cin>>s;

    if(s[0]=='1'){
        int qzeros = 0;
        for(int i=0;i<n;++i){
            if(s[i]=='0')qzeros++;
        }
        cout << qzeros << endl;
        return;
    }

    vector<int> pref1(n,0),suf(n,0);

    pref1[0]=0;
    for(int i=1;i<n;++i){
        pref1[i]=pref1[i-1] + (s[i]=='1');
    }
    
    for(int i =n-1;i>0;--i){
        suf[i-1]=suf[i]+ (s[i]=='0');
    }

    int ans = n;
    for(int i=0;i<n;++i){
        int cost = pref1[i] + suf[i];
        ans = min(ans, cost);
    }

    cout << ans << endl;

}

int32_t main() {
    ios_base::sync_with_stdio(false);  cin.tie(nullptr); 

    ll TC; TC = 1;
    cin >> TC;
    while(TC--) solve();
}


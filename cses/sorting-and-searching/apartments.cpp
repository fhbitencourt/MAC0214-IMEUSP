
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
    int n,m,k;cin>>n>>m>>k;
    vector<int> rooms(n);
    vector<int> guests(m);
    int ans=0;

    for(int i=0;i<n;++i) cin>>rooms[i];
    for(int i=0;i<m;++i) cin>>guests[i];
    
    sort(rooms.begin(),rooms.end());
    sort(guests.begin(),guests.end());

    int i=0,j=0;
    while(i<m && j<n){
        if(guests[i]-k <= rooms[j] && guests[i]+k >=rooms[j]){
            ans++,i++,j++;
        }else  if(guests[i]-k > rooms[j]){
            j++;
        }else  if(guests[i]+k < rooms[j]){
            i++;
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

// pensa fácil. pensa fácil. pensa fácil.

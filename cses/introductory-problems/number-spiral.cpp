# include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define endl '\n'
#define pb push_back

const double PI = acos(-1.0);
const ll MOD = 1e9+7;
const ll INF = 0x3f3f3f3f;
const ll MAXN = 1e6+10;
const ll MAXT = 1e3+10;



void solve(){
  ll row, col; cin >> row >> col;

  int layer = max(row,col);

  if(layer%2 != 0) swap(row, col);

  if(row == layer){
    cout << (ll)(layer)*(ll)(layer) - col + 1 << endl;
  }else {
    assert(col == layer);
    cout << (ll)(layer-1)*(layer-1) + row  << endl;  
  }

}

int main() {
  ios_base::sync_with_stdio(false);  cin.tie(NULL); 

  ll TC; TC = 1;
  cin >> TC;
  while(TC--) solve();
}


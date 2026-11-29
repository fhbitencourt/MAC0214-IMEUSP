#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define endl '\n'
#define pb push_back

const double PI = acos(-1.0);
const ll MOD = 1e9+7;
const ll INF = 0x3f3f3f3f;
const ll MAXN = 1e6+10;
const ll MAXT = 1e3+10;

ll ans = 0;

void back(vector<string>& grid, int row){
  if (row == 8){
    ans++;
    return;
  }
  for (int col = 0; col < 8; col++) {
    if(grid[row][col] == '.'){
      bool isattacked = false;
      for (int r = 0; r < row; r++) {
        if (grid[r][col] == 'Q'){
          isattacked =  true;
          break;
        }
      }
      for (int i = row -1, j = col -1; i >= 0 && j >=0; i--, j--) {
        if(grid[i][j] == 'Q'){
          isattacked = true;
          break;
        }
      }
      for (int i = row -1, j = col +1; i >= 0 && j >=0; i--, j++) {
        if(grid[i][j] == 'Q'){
          isattacked = true;
          break;
        }
      }
      if(!isattacked){
        grid[row][col] = 'Q';
        back(grid, row+1);
        grid[row][col] = '.';
      }
    }

  }
}

void solve(){
  vector<string> grid(8);
  for(string& s: grid){
    cin >> s;
  }
  back(grid, 0);
  cout << ans;
}

int main() {
  ios_base::sync_with_stdio(false);  cin.tie(NULL); 

  ll TC; TC = 1;
  // cin >> TC;
  while(TC--) solve();
}


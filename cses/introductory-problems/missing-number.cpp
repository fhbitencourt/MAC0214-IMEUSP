#include <algorithm>
#include <bits/stdc++.h>
#include <vector>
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
  ll n; cin >> n;
  vector<ll> numbers(n-1);
  for (size_t i = 0; i < n-1; i++) {
    cin >> numbers[i];
  }

  sort(numbers.begin(), numbers.end());
  if (numbers[0] != 1){ 
    cout << 1; 
    return;
  }

  for (size_t i = 1; i < n-1; i++) {
    if(numbers[i] - numbers[i-1] > 1) {
      cout << numbers[i] - 1; 
      return;
    }
  }

  cout << n;
}

int main() {
  ios_base::sync_with_stdio(false);  cin.tie(NULL); 

  ll TC; TC = 1;
  //cin >> TC;
  while(TC--) solve();
}

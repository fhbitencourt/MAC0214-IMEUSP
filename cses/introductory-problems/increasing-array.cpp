#include <bits/stdc++.h>
#include <vector>
using namespace std;
typedef long long ll;
#define endl '\n'
#define pb push_back


void solve(){
  ll n, dif = 0; cin >> n;
  vector<ll>v(n);

  for (size_t i = 0; i < n; i++) {
    cin >> v[i];
  }

  for (size_t i = 1; i < n; i++) {
    if (v[i] < v[i-1]) {
      dif = dif +  v[i-1] - v[i];
      v[i] = v[i-1];
    }
  }

  cout << dif;
}

int main() {
  ios_base::sync_with_stdio(false);  cin.tie(NULL); 

  ll TC; TC = 1;
  // cin >> TC;
  while(TC--) solve();
}


#include <bits/stdc++.h>
#include <vector>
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

vector<int> pi(string s){
  vector<int> p(s.size());
  for (int i = 1, j = 0; i<s.size(); ++i) {
    while(j > 0 and s[j] != s[i]) j = p[j-1]; 
    if(s[j] == s[i]) j++;
    p[i] = j;
  }
  return p;
}

vector<int> matching(string& t, string& s){
  vector<int> p = pi(s), match;
  for (int i = 0, j = 0; i < t.size(); ++i) {
    while(j > 0 and s[j] != t[i]) j = p[j-1];
    if(s[j] == t[i]) j++;
    if(j == s.size()) {
      match.pb(i-j+1);
      j = p[j-1];
    }
  }

  return match;
}

void solve(){
  string s;
  cin >> s;
  int n = s.size();
  vector<int> p = pi(s);
  int len = p[n-1];
  vector<int> ans;
  while (len > 0) {
    ans.pb(n - len);
    len = p[len - 1];
  }
  ans.pb(n);
  for (int i = 0; i < ans.size(); i++) {
    cout << ans[i] << " ";
  }
}

int32_t main() {
  ios_base::sync_with_stdio(false);  cin.tie(nullptr); 

  ll TC; TC = 1;
  // cin >> TC;
  while(TC--) solve();
}



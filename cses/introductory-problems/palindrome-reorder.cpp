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

void solve(){
  vector<int>freq(26);
  string s; cin >> s;
  
  for (char c : s) {
    freq[c-'A']++;
  }

  bool mid = false;
  int taken = 0;
  for (size_t c = 0; c < 26; c++) {
    if (freq[c]%2 == 1) {
      if (mid){
        cout << "NO SOLUTION\n";
        return;
      }
      mid = true;
      s[s.length()/2] = 'A' + c;
      freq[c]--;
    }
    for (int i = 0; i < freq[c]/2; i++) {
      s[taken+i] = s[s.length()-1-i-taken] = 'A' + c;
    }
    taken += freq[c]/2;
  }
  cout << s << endl;
}

int main() {
  ios_base::sync_with_stdio(false);  cin.tie(NULL); 

  ll TC; TC = 1;
  // cin >> TC;
  while(TC--) solve();
}


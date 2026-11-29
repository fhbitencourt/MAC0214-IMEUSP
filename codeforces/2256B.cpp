
#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
// #define int long long
#define pb push_back
typedef long long ll;
typedef pair<int, int> pii;

const double PI = acos(-1.0);
const ll MOD = 1e9 + 7;
const ll INF = 1e18;
const ll MAXN = 2e5 + 10;
const ll MAXT = 1e3 + 10;

void solve()
{
    int n;
    cin >> n;
    string s;
    cin >> s;
    if (n == 3)
    {
        s = s + '$';
        n++;
    }

    bool diff = true;

    if (s[0] != '?' && s[1] != '?')
    {
        for (int i = 0; i < n; ++i)
        {
            if (s[i] == s[i + 2])
            {
                cout << 0 << endl;
                return;
            }
        }
        cout << 1 << endl;
        return;
    }else if (s[0] != '?' && s[1] == '?')
    {
        for (int i = 0; i < n; i=i+2)
        {
            if (s[i]=='?' && s[i + 2]=='?')
            {
                continue;
            }else if(s[i]==s[i+2] && (s[i]!='?'||s[i+2]!='?')){
                cout<<0<<endl;
                return;
            }else if(s[i]!=s[i+2] && (s[i]=='?'||s[i+2]!='?')){
                
            }


        }

    }else if (s[0] == '?' && s[1] != '?')
    {
    }
}

int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll TC;
    TC = 1;
    cin >> TC;
    while (TC--)
        solve();
}

// pensa fácil. pensa fácil. pensa fácil.
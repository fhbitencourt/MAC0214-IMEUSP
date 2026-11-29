#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
// #define int long long
#define pb push_back
typedef long long ll;
typedef pair<int,int> pii;

const double PI = acos(-1.0);
constexpr ll MOD = 1e9+7;
// constexpr ll MOD = 998244353;
// constexpr ll INF = 1e18;
constexpr ll INF = 0x3f3f3f3f;
constexpr ll MAXN = 2e5+10;
constexpr ll MAXT = 1e3+10;

vector<int> max_dano;

void precompute() {
    const int MAX_X = 10000;
    max_dano.pb(0);
    vector<int> atual = {0};

    while (max_dano.back() < MAX_X) {
        int m = atual.size() - 1;
        vector<int> proximo(m + 2, -1);

        for (int s = 0; s <= m; s++) {
            if (atual[s] == -1) continue;

            proximo[s + 1] = max(proximo[s + 1], atual[s]);

            int ns = max(0, s - 1);
            proximo[ns] = max(proximo[ns], atual[s] + s + 1);
        }

        int melhor_dano = *max_element(proximo.begin(), proximo.end());
        max_dano.pb(melhor_dano);
        atual.swap(proximo);
    }
}

void solve() {
    int x; cin >> x;
    auto it = lower_bound(max_dano.begin(), max_dano.end(), x);
    cout << (it - max_dano.begin()) << endl;
}

int32_t main() {
    ios_base::sync_with_stdio(false); cin.tie(nullptr);

    precompute();

    ll TC; TC = 1;
    cin >> TC;
    while (TC--) solve();
}
// coda fácil. coda leve. coda fofo.


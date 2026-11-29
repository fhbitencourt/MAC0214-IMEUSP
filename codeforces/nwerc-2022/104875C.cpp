#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

ll get_y(ll x, ll r2){
    ll ty = floor(sqrt(r2-x*x));
    for(ll y = max(ty-5, 0LL); y <= ty+5; y++) if(y*y + x*x > r2) return y-1;
    return ty;
}

ll check(ll r2){
    ll tot = 0;
    for(ll x = 1; x*x < r2; x++){
        ll y = get_y(x, r2);
        tot+=y;
    }
    return 4*tot;
}

int main(){
    ios_base::sync_with_stdio(false);cin.tie(NULL);
    ll s; cin >> s;
    ll lo = 0, hi = 1e10+1;
    while(lo+1<hi){
        ll mid = (lo+hi)>>1;
        if(check(mid) <= s) lo = mid;
        else hi = mid;
    }
    cout << fixed << setprecision(12) << sqrtl(hi) << endl;
}

// "Pensa simples, joga leve, coda fofo."
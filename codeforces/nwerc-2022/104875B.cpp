#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define double long double

double h, r, da, dw;

const double pi = acosl(-1);

double cm(double x){
    double mw = pi*x*r*r*dw;
    double ma = pi*(h-x)*r*r*da;
    return (mw*x/2.0+ma*(x+(h-x)/2.0))/(mw+ma);
}

int main(){
    ios_base::sync_with_stdio(false);cin.tie(NULL);
    cin >> h >> r >> da >> dw;
    double lo = 0, hi = h, mid1, mid2;
    for(int i = 0; i < 1000; i++){
        mid1 = lo+(hi-lo)/3, mid2 = hi-(hi-lo)/3;
        double f1 = cm(mid1), f2 = cm(mid2);
        if(f1 < f2) hi = mid2;
        if(f2 < f1) lo = mid1;
    }
    cout << fixed << setprecision(12) << lo << endl;
}

// "Pensa simples, joga leve, coda fofo."
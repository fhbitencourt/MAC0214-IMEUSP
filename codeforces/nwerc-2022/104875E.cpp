#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef tuple<int,int,double> tii;
const int maxn = 1000005;

int p[maxn];

int main(){
    ios_base::sync_with_stdio(false);cin.tie(NULL);
    string s; cin >> s;
    int pi = find(s.begin(), s.end(), '/')-s.begin();
    int a = stoi(s.substr(0, pi));
    int b = stoi(s.substr(pi+1));
    int g = __gcd(a, b);
    a/=g;b/=g;
    if(a < b-1){
        cout << "impossible\n";
        return 0;
    }
    if(a == b-1){
        cout << b << ' ' << b-1 << '\n';
        for(int i = 2; i <= b; i++) cout << "1 " << i << '\n';
        return 0;
    }
    int n = (int(1e6)/b)*b;
    cout << n << ' ' << n-1 << '\n';
    int target = 1LL*n*a/b;
    target-=n-1;
    for(int i = 1; i < n-1; i++){
        if(target > i){
            target-=i;
            p[i+1] = i;
        }
        else{
            p[i+1] = target;
            target = 0;
            break;
        }
    }
    if(target > 0){
        cout << "impossible\n";
        return 0;
    }
    for(int i = 1; i < n; i++) cout << i+1 << ' ' << p[i]+1 << '\n';
}

// "Pensa simples, joga leve, coda fofo."
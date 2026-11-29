#include<bits/stdc++.h>

#define int long long
#define INF 100000000000000000
#define pb push_back
#define fori(i,n) for (int i = 0; i < n; i++)

using namespace std;

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    vector<int> value, change;
    fori(i,240){
        int x; cin >> x;
        value.pb(x);

        if (rand() % 2){
            change.pb(x);
        }
        else{
            cout << "? flip" << endl;
            int z; cin >> z;
            change.pb(1-x);
        }
        cout << "? right" << endl;
    }

    int ans = -1;
    for (int n = 1; n <= 5000; n++){
        int x; cin >> x;
        value.pb(x);

        if (rand() < 0.5){
            change.pb(x);
        }
        else{
            cout << "? flip" << endl;
            int z; cin >> z;
            change.pb(1-x);
        }
        cout << "? right" << endl;

        vector<int> now;
        fori(i,n) now.pb(change[i]);

        bool good = true;
        for (int i = n; i < value.size(); i++){
            if (value[i] != now[i % n]){
                good = false;
                break;
            }
            now[i % n] = change[i];
        }
        if (good){
            ans = n;
            break;
        }
    }
    int x; cin >> x;

    cout << "! " << ans << endl;
}
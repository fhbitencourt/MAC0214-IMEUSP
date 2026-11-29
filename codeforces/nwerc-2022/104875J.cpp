#include<bits/stdc++.h>

#define int long long
#define INF 100000000000000000
#define pb push_back
#define fori(i,n) for (int i = 0; i < n; i++)

using namespace std;

struct Segtree{
    vector<int> arr;
    int size = 1;

    Segtree(vector<int> base){
        while (size < base.size()) size *= 2;

        arr.resize(size*2, -1);

        fori(i,base.size()) arr[i+size] = base[i];
        for (int i = size-1; i > 0; i--) arr[i] = max(arr[i*2], arr[i*2+1]);
    }

    void update(int i, int k){
        i += size;
        while (i > 0){
            arr[i] = max(arr[i], k);
            i /= 2;
        }
    }

    int query(int s, int e){
        int out = -1;
        s += size;
        e += size;
        while (s <= e){
            if (s % 2){
                out = max(out, arr[s]);
                s++;
            }
            if (e % 2 == 0){
                out = max(out, arr[e]);
                e--;
            }

            s /= 2;
            e /= 2;
        }

        return out;
    }
};

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n; cin >> n;
    vector<int> values;
    vector<pair<pair<int,int>,int>> ranges;
    fori(i,n){
        int s,d;
        cin >> s >> d;

        ranges.pb({{s,s+d},i});
        values.pb(s);
        values.pb(s+d);
    }
    sort(values.begin(), values.end());
    values.erase(unique(values.begin(), values.end()), values.end());

    map<int,int> pos;
    fori(i,values.size()) pos[values[i]] = i;

    fori(i,n){
        ranges[i].first.first = pos[ranges[i].first.first];
        ranges[i].first.second = -pos[ranges[i].first.second];
    }

    sort(ranges.begin(), ranges.end());

    Segtree segtree(vector<int>(values.size()+10, -1));

    vector<int> ans(n,0);
    for (auto [range, i] : ranges){
        auto [l,r] = range;
        r = -r;
        
        ans[i] = segtree.query(r, values.size())+1;
        segtree.update(r, ans[i]);
    }

    for (int x : ans) cout << x << " ";
    cout << "\n";
}
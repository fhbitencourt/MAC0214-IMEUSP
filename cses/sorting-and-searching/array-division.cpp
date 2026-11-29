#include <bits/stdc++.h>
#include <vector>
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


void solve(){
    int n,k; cin >> n >> k;
    vector<ll> nums(n);
    for(int i=0;i<n;++i)cin>>nums[i];
    ll low = *max_element(nums.begin(),nums.end());
    ll high = 1e18;
    ll max_sum = 1e18;;

    while(low <= high){
        ll mid = low + (high - low)/2;
        int blocks = 1;
        ll sum =0;
        for(int i=0;i<n;++i){
            if(sum + nums[i]>mid){
                sum = 0;
                blocks++;
            }
            sum += nums[i];
        }
        if(blocks>k){
            low = mid + 1;
        }else {
            max_sum = min(max_sum, mid);
            high = mid-1;
        }
    }

    cout << max_sum;
}

int32_t main() {
    ios_base::sync_with_stdio(false);  cin.tie(nullptr); 

    ll TC; TC = 1;
    // cin >> TC;
    while(TC--) solve();
}

// coda fácil. coda leve. coda fofo.


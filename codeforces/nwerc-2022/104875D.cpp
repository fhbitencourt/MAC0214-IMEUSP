#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef tuple<int,int,double> tii;

const int maxn = 2*705;
double dp[maxn][maxn];
char grid[maxn][maxn];

const double r = acosl(-1)*5/2;

vector<tii> get_transitions(int i, int j){
    vector<tii> ans;
    if((i%2) == 1 and (j%2) == 1) return ans;
    if((i%2) == 0 and (j%2) == 0){
        ans.push_back({i+1,j,5});
        ans.push_back({i,j+1,5});
        return ans;
    }
    if(grid[i/2][j/2] == 'X'){
        if(i%2) ans.push_back({i+1,j,5});
        else ans.push_back({i,j+1,5});
        return ans;
    }
    if(i%2)ans.push_back({i+1,j,5});
    else ans.push_back({i,j+1,5});
    ans.push_back({i+1,j+1,r});
    return ans;
}

int main(){
    ios_base::sync_with_stdio(false);cin.tie(NULL);
    int h, w; cin >> h >> w;
    for(int i = 0; i < h; i++){
        for(int j = 0; j < w; j++) cin >> grid[i][j];
    }
    for(int i = 0; i <= 2*h; i++) for(int j = 0; j <= 2*w; j++) dp[i][j] = 1/.0;
    dp[0][0] = 0;
    for(int i = 0; i <= 2*h; i++){
        for(int j = 0; j <= 2*w; j++){
            for(auto [ii, jj, c]:get_transitions(i,j)){
                //cout << i << ' ' << j << ' ' << ii << ' ' << jj << ' ' << c << '\n';
                dp[ii][jj] = min(dp[ii][jj], dp[i][j]+c);
            }
        }
    }
    cout << fixed << setprecision(12) << dp[2*h][2*w] << endl;

}

// "Pensa simples, joga leve, coda fofo."
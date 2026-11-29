#include <bits/stdc++.h>
#include <queue>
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

int dx[] = {0,1,0,-1};
int dy[] = {1,0,-1,0};
vector<char> DIR = {'D','R','U','L'};

void solve(){
    int n,m;cin >> n >> m;
    vector<string> grid(n);
    vector<vector<int>> monster_time(n, vector<int>(m,INF));
    vector<vector<int>> vis(n, vector<int>(m,0));
    vector<vector<char>> parent(n,vector<char>(m));
    queue<pii> q;
    pii st, end={-1,-1};


    for(int i=0;i<n;++i){
        cin>>grid[i];
    }

    for(int i=0 ; i < n ; ++i){
        for(int j=0 ; j < m ; ++j){
            if(grid[i][j] == 'M'){  
                q.push({i,j});
                monster_time[i][j] =0;
            }
            if(grid[i][j] == 'A') st = {i,j};
        }
    }


    while(!q.empty()){
        auto[y,x] = q.front(); q.pop();
        for(int d=0;d<4;++d){
            int tox = x + dx[d];
            int toy = y + dy[d];

            if(toy < 0 || toy >= n || tox < 0 || tox >= m) continue;
            if(grid[toy][tox] == '#') continue;
            if(monster_time[toy][tox] != INF) continue;

            monster_time[toy][tox] = monster_time[y][x] + 1;
            q.push({toy,tox});
        }
    }

    q.push(st);
    vector<vector<int>> dist(n,vector<int>(m,0));
    bool escaped = false;

    vis[st.first][st.second] = 1;

    while(!q.empty() && !escaped){
        auto [y,x] = q.front(); q.pop();
        if(x == 0 || x == m-1 || y == 0 || y == n-1){
            end = {y,x};
            escaped = true;
            break;
        }

        for(int d=0;d<4;++d){
            int toy = y + dy[d];
            int tox = x + dx[d];

            if(toy < 0 || toy >= n || tox < 0 || tox >= m) continue;
            if(grid[toy][tox] == '#') continue;
            if(vis[toy][tox]) continue;   

            int nd = dist[y][x] + 1;

            if(nd < monster_time[toy][tox]){
                dist[toy][tox] = nd;
                vis[toy][tox] = 1;
                parent[toy][tox] = DIR[d];
                q.push({toy,tox});
            }

        }
    }


    if(!escaped){
        cout << "NO" << endl;
        return;
    }

    string path;
    pii curr = end;
    while(curr!=st){
        char dir = parent[curr.first][curr.second];
        path.pb(dir);
        int idx = find(DIR.begin(), DIR.end(), dir) - DIR.begin();
        curr.first -= dy[idx];
        curr.second -= dx[idx];
    }

    reverse(path.begin(), path.end());

    cout << "YES" << endl;
    cout << path.size() << endl;
    cout << path << endl;

}

int32_t main() {
    ios_base::sync_with_stdio(false);  cin.tie(nullptr); 

    ll TC; TC = 1;
    // cin >> TC;
    while(TC--) solve();
}

// coda fácil. coda leve. coda fofo.


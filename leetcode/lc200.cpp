# include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        if (grid.empty() || grid[0].empty()) return 0;
        int dx[] = {0,1,0,-1};
        int dy[] = {1,0,-1,0};

        int n,m; n= grid.size(); m = grid[0].size();
        vector<vector<int>> vis(n, vector<int>(m,0)); 

        auto bfs = [&](int i, int j){
            queue<pair<int,int>> q;
            vis[i][j] = 1;
            q.push({i,j});
            while(!q.empty()){
                auto[y,x] = q.front(); q.pop();
                for(int d=0;d<4;++d){
                    int tox = x+dx[d];
                    int toy = y+dy[d];

                    if (toy < 0 || toy >= n || tox < 0 || tox >= m) continue;
                    if (vis[toy][tox] || grid[toy][tox] != '1') continue;
                    vis[toy][tox] = 1;
                    q.push({toy, tox});

                }
            }

        };
    

        int ans=0;
        for(int i=0; i < n; ++i){
            for(int j=0; j < m; ++j){
                if(!vis[i][j] && grid[i][j] == '1'){
                    bfs(i,j);
                    ans++;
                }
            }
        }
    
        return ans;
    
    }

};

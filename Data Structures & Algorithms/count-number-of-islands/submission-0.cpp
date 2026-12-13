class Solution {
public:
    void bfs(vector<vector<bool>>&visited,int i, int j, queue<pair<int,int>>&q,vector<vector<char>>& grid){
        int dr[] = {1, -1, 0, 0};   // down, up, right, left
        int dc[] = {0, 0, 1, -1};

        visited[i][j]=true;
        q.push({i,j});

        while(!q.empty()){
            auto front=q.front();
            q.pop();

            for(int k=0;k<4;k++){
                int nr = front.first + dr[k];
                int nc = front.second + dc[k];

                if(nr>=0 && nr<(int)grid.size() && nc>=0 && nc<(int)grid[0].size()
                   && grid[nr][nc]=='1' && !visited[nr][nc]){
                    q.push({nr,nc});
                    visited[nr][nc]=true;
                }
            }
        }
    }

    int numIslands(vector<vector<char>>& grid) {
        vector<vector<bool>> visited(grid.size(), vector<bool>(grid[0].size(), false));
        int noIslands=0;
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j]=='1'){
                    if(!visited[i][j]){
                        queue<pair<int,int>>q;
                        noIslands++;
                        bfs(visited,i,j,q,grid);
                    }
                }
            }
        }
        return noIslands;
    }
};
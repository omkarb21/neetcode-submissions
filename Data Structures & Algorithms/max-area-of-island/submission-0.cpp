class Solution {
public:
    int runBFS(vector<vector<int>>&grid,int i,int j,vector<vector<bool>>&visited){
        queue<pair<int,int>>q;
        visited[i][j]=true;
        q.push({i,j});
        int area=1;

        vector<int>dr={0,0,1,-1};
        vector<int>dc={1,-1,0,0};

        while(!q.empty()){
            auto front=q.front();
            q.pop();

            for(int k=0;k<dr.size();k++){
                int newR=front.first+dr[k];
                int newC=front.second+dc[k];

                if(newR>=0 && newC>=0 && newR<grid.size() && newC<grid[0].size() && grid[newR][newC]==1 && visited[newR][newC]==false){
                    visited[newR][newC]=true;
                    q.push({newR,newC});
                    area++;
                }
            }
        }

        return area;
        
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        //loop over whole matrix
            //if you found 1, run bfs algo, counting no. of 1s you are adding
            //at the end of bfs compare the area with maxArea and update     
        vector<vector<bool>>visited(grid.size(),vector<bool>(grid[0].size(),false));
        int maxArea=0;
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j]==1 && visited[i][j]==false){
                    int area= runBFS(grid,i,j,visited);
                    maxArea=max(area,maxArea);
                }
                else visited[i][j]=true;
                
                
            }
        }
        return maxArea;
    }
};

class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        //put rotten ones to a queue
        int freshCount=0;
        int rottenCount=0;
        int time=0;
        queue<pair<pair<int,int>,int>>q;
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j]==2) {
                    q.push({{i,j},time});
                    rottenCount++;
                }
                else if(grid[i][j]==1) freshCount++;
            }
        }
        int totalOranges=rottenCount+freshCount;

        vector<int>dr={0,0,1,-1};
        vector<int>dc={1,-1,0,0};

        while(!q.empty()){
            auto front=q.front();
            q.pop();
            auto coOrds=front.first;
            time=front.second;
            

            for(int k=0;k<dr.size();k++){
                int newR=coOrds.first+dr[k];
                int newC=coOrds.second+dc[k];

                if(newR>=0 && newC>=0 && newR<grid.size() && newC<grid[0].size() && grid[newR][newC]==1){
                    grid[newR][newC]=2;
                    q.push({{newR,newC},front.second+1});
                    rottenCount++;
                }
            }

        }
        //use BFS with time as paired element

        if(totalOranges==rottenCount) return time; else return -1;
    }
};

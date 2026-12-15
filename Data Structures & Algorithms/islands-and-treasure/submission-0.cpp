class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        
        //get locations of all treasure and put into queue
        int land=2147483647;
        queue<pair<pair<int,int>,int>>q;
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j]==0) q.push({{i,j},0});
            }
        }

        vector<int>dr={0,0,1,-1};
        vector<int>dc={1,-1,0,0};
        //keep on adding newly traversed nodesand updating them

        while(!q.empty()){
            auto front=q.front();
            auto coOrds=front.first;
            int parentdist=front.second;
            q.pop();

            for(int k=0;k<dr.size();k++){
                int newR=coOrds.first+dr[k];
                int newC=coOrds.second+dc[k];

                if( newR>=0 && newC>=0 && newR<grid.size() && newC<grid[0].size() && grid[newR][newC]==land){
                    q.push({{newR,newC},parentdist+1});
                    grid[newR][newC]=parentdist+1;
                }

            }
        }

        
    }
};

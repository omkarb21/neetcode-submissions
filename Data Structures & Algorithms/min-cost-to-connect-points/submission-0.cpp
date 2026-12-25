class Solution {
public:
    int calculateDistance(int x,int y, int xnew, int ynew){
        return abs(x-xnew)+abs(y-ynew);
    }
    int minCostConnectPoints(vector<vector<int>>& points) {
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>q;

        
        int distinit=0;
        q.push({distinit,0});

        vector<bool>MST(points.size(),false);
        int minCost=0;

        while(!q.empty()){
            auto front=q.top();
            q.pop();

            int currdist=front.first;
            
            auto pindex=front.second;

            if(MST[pindex]) continue;
            
            MST[pindex]=true;
            minCost+=currdist;
            
            for(int i=0;i<points.size();i++){
                int x=points[i][0];
                int y=points[i][1];
                if(MST[i]==false && !(x==points[pindex][0] && y==points[pindex][1])){
                    
                    int dist=calculateDistance(x,y,points[pindex][0],points[pindex][1]);
                q.push({dist,i});
                } 
            }


        }

        return minCost;
    }
};

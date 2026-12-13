class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        //build adjacency list
        unordered_map<int,vector<int>>EdgeMap;
        vector<int>inDegrees(numCourses,0);
        queue<int>q;
        vector<int>result;

        for(int i=0;i<numCourses;i++){
            EdgeMap[i]= vector<int>();
        }

        for(int i=0;i<prerequisites.size();i++){
            vector<int>temp=prerequisites[i];
            EdgeMap[temp[1]].push_back(temp[0]);
        }

        //do topo sort
        for(auto&[k,v]:EdgeMap){
            for(auto i:v){
                inDegrees[i]++;
            }
        }

        for(int i=0;i<inDegrees.size();i++){
            if(inDegrees[i]==0) q.push(i);
        }

        while(!q.empty()){
            int front=q.front();
            q.pop();
            result.push_back(front);

            for(auto i:EdgeMap[front]){
                inDegrees[i]--;
                if(inDegrees[i]==0) q.push(i);
            }
        }

        //if topo==true return true else false
        if(result.size()<numCourses) return false; else return true;
    }
};

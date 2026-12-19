class Solution {
public:
    bool findTopo(int curr,unordered_map<int,bool>&visited,unordered_map<int,vector<int>>&adj,stack<int>&st,unordered_map<int,bool>&onPath){
        visited[curr]=true;
        onPath[curr]=true;

        for(auto nbr:adj[curr]){
            if(onPath[nbr]) return true;
            if(!visited[nbr]){
                if(findTopo(nbr,visited,adj,st,onPath)) return true;
            }
        }
        st.push(curr);
        onPath[curr]=false;
        return false;
    }
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        //build map
        unordered_map<int,vector<int>>adj;
        unordered_map<int,bool>visited;
        vector<int>result;
        stack<int>st;

        for(int i=0;i<prerequisites.size();i++){
            int a=prerequisites[i][0];
            int b=prerequisites[i][1];
            adj[b].push_back(a);
        }

        //run topoSOrt using DFS
        unordered_map<int,bool>onPath;
        for(int i=0;i<numCourses;i++){
            
            if(!visited[i])
            {        
                if(findTopo(i,visited,adj,st,onPath)) return {};
            }
        }

        while(!st.empty()){
            int topE=st.top();
            st.pop();
            result.push_back(topE);
        }

        return result;
    }   
};

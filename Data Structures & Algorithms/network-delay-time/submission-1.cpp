class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        //build a map
        unordered_map<int,vector<pair<int,int>>>adj;

        for(int i=0;i<times.size();i++){
            vector<int>temp=times[i];
            adj[temp[0]].push_back({temp[1],temp[2]});
        }
        
        set<pair<int,int>> st;;
        vector<int>dist(n+1,INT_MAX);
        dist[k]=0;

        st.insert({0,k});
        while(!st.empty()){
            auto topE=*st.begin();
            st.erase(st.begin());
            for(auto nbr:adj[topE.second]){
                int wt=nbr.second;
                int nbrE=nbr.first;

                if(topE.first+wt<dist[nbrE]){
                    if(st.find({dist[nbrE],nbrE})!=st.end()){
                        st.erase({dist[nbrE],nbrE});
                    }
                    dist[nbrE]=topE.first+wt;
                    st.insert({dist[nbrE],nbrE});
                }
            }
        }

        int ans=0;
        for(int i=1;i<dist.size();i++){
            ans=max(ans,dist[i]);
        }

        if(ans==INT_MAX) return -1; else return ans;
    }
};

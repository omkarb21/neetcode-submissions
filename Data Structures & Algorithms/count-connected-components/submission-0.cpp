class Solution {
public:
    int find(int ele,vector<int>& parentMap){
        if(parentMap[ele]==ele) return ele;
        parentMap[ele]=find(parentMap[ele],parentMap);
        return parentMap[ele];
    }
    void doUnion(int pu, int pv, vector<int>&parentMap, vector<int>& componentCount){
        if(componentCount[pu]>=componentCount[pv]){
            parentMap[pv]=pu;
            componentCount[pu]+=componentCount[pv];
            componentCount[pv]=0;
        }
        else{
            parentMap[pu]=pv;
            componentCount[pv]+=componentCount[pu];
            componentCount[pu]=0;
        }
    }
    int countComponents(int n, vector<vector<int>>& edges) {
        vector<int>parentMap(n);
        vector<int>componentCount(n,1);

        for(int i=0;i<n;i++){
            parentMap[i]=i;
        }

        for(auto i:edges){
            int u=i[0];
            int v=i[1];

            int pu=find(u,parentMap);
            int pv=find(v,parentMap);
            if(pu==pv) continue;
            doUnion(pu,pv,parentMap,componentCount);
        }
        int ans=0;
        for(int i=0;i<componentCount.size();i++){
            if(componentCount[i]!=0) ans++;
        }
        return ans;
    }
};

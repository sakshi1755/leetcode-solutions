class Solution {
public:
    vector<int>parent;
    vector<int>rank;
    int find(int i){
        if(parent[i]==i)return i;
        else return parent[i]=find(parent[i]);
    }
    void unite(int u, int v){
        int pu=find(u);
        int pv=find(v);
        if(rank[pu]>=rank[pv]){
            parent[pu]=pv;
            if(rank[pu]==rank[pv])rank[pu]++;

        }
        else{
            parent[pv]=pu;
        }
    }
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int m=edges.size();
        int n=0;
        for(int i=0;i<m;i++){
             n=max(n,edges[i][1]);
             n=max(n,edges[i][0]);
        }
        parent.resize(n);
        rank.resize(n,1);
        for(int i=0;i<n;i++){
            parent[i]=i;
        }
        vector<int>ans;
        for(int i=0;i<m;i++){
            int u=edges[i][0]-1;
            int v=edges[i][1]-1;
            int pu=find(u);
            int pv=find(v);
            if(pu==pv){
                ans.push_back(edges[i][0]);
                ans.push_back(edges[i][1]);
            }
            else{
                unite(pu,pv);
            }

        }
        return ans;
        
    }
};
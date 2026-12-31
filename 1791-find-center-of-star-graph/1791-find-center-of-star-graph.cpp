class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        map<int,int>f;
        int n=edges.size();
        for(int i=0;i<n;i++){
            int u=edges[i][0];
            int v=edges[i][1];
            f[u]++;
            f[v]++;
            if(f[u]>1)return u;
            if(f[v]>1)return v;
        }
        return 0;
        
    }
};
class Solution {
public:
    int numSubmat(vector<vector<int>>& mat) {
        int n=mat.size();
        int m=mat[0].size();
        int ans=0;
        for(int i=0;i<n;i++){
            vector<int>v(m,1);
            for(int j=i;j<n;j++){
                int c=0;
                for(int k=0;k<m;k++){
                    v[k]=v[k]&&mat[j][k];
                    if(v[k]==1){
                        c++;
                        ans+=c;
                    }
                    else c=0;
                }
            }
        }
        return ans;
   
    }
};
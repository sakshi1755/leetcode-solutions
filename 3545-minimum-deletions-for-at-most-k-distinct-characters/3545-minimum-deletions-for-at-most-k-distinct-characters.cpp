class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>f(26,0);
        int n=s.size();
        int dis=0;

        for(int i=0;i<n;i++){
            f[s[i]-'a']++;
            if(f[s[i]-'a']==1)dis++;
        }
        sort(f.begin(),f.end());
        int d=dis-k;
        int ans=0;
        int i=0;
        while(d>0){
            if(f[i]>0){
                ans+=f[i];
                d--;
            }
            i++;


        }
        return ans;        

        
    }
};
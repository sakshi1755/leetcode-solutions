class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int ns=s.size();
        int nsub=sub.size();
        map<pair<char,char>,bool>mp;
        int mn=mappings.size();
        for(int i=0;i<mn;i++){
            mp[{mappings[i][0],mappings[i][1]}]=true;

        }
        for(int i=0;i<=ns-nsub;i++){
            bool ispo=true;
            for(int j=0;j<nsub;j++){
                if(s[i+j]!=sub[j]){
                    if(!mp[{sub[j],s[i+j]}]){
                        ispo=false;
                        break;
                    }
                }
            }
            if(ispo)return true;
        }
        return false;

        
    }
};
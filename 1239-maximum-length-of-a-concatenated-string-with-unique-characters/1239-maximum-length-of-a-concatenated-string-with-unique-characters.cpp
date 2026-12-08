class Solution {
public:
    int maxLength(vector<string>& arr) {
        long long s=0;
        int n=arr.size();
        long long e=(1LL<<n)-1;
        long long i=s;
        int ans=0;

        while(i<=e){
            bool ispossible=true;
            int l=0;
            map<char,int>f;
            for(int j=0;j<n;j++){
                if(!ispossible)break;
                if(i&(1<<j)){
                    int ns=arr[j].size();
                    for(int k=0;k<ns;k++){
                        if(f[arr[j][k]]>0){
                            ispossible=false;
                            break;
                        }
                        f[arr[j][k]]=1;
                        l++;
                    }
                }
               if(ispossible)ans=max(ans,l);
                
            }
            i++;

        }
        return ans;

        
    }
};

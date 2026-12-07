class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n=hamsters.size();
        int ans=0;
        if(n==1 && hamsters[0]=='H')return -1;
        for(int i=0;i<n;i++){
            if(hamsters[i]!='H')continue;
            if(i==0 && hamsters[i+1]=='H' )return -1;
            else if(i==n-1 && hamsters[i-1]=='H')return -1;
            else{
                if(i>0 && i<n-1 && hamsters[i-1]=='H' && hamsters[i+1]=='H')return -1;
            }
            if(i==n-1){
                if(hamsters[i-1]!='F'){
                    hamsters[i-1]='F';
                    ans++;
                }
            }
            if(i==0 || hamsters[i-1]!='F'){
               if(hamsters[i+1]!='H') hamsters[i+1]='F';
               else hamsters[i-1]='F';
                ans++;
            }

        }
        return ans;
        
        
    }
};
// H -- ___ H -- H __ H
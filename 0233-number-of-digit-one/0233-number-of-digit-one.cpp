class Solution {
public:
    int countDigitOne(int n) {
        string s=to_string(n);
        long long l=s.size();
        long long curr=l;
        long long tens=pow(10,l);
        long long ans=0;
        for(long long i=0;i<l;i++){
            int d=s[i]-'0';
            int front=n/tens;
            int back=n%(tens/10);
            if(d>1)front++;
            long long tempans=0;
            tempans+=((tens/10)*front);
            if(d==1){
                tempans+=(back+1);
            } 
            ans+=tempans;
            tens=tens/10;



            

        }

      return ans;  
     
        
    }
    //314519
    //10000
};

class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        map<string,int>freq;
        int n=arr.size();
        for(int i=0;i<n;i++){
            freq[arr[i]]++;
        }
        string ans="";
        int i=0;
        while(i<n && k>0){
             if(freq[arr[i]]==1){
                k--;
                if(k==0)ans=arr[i];
             }
             i++;
        }
        return ans;
        
    }
};
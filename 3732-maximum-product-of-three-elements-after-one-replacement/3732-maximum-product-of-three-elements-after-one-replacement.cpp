class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end(),[](int a, int b){
            return abs(a)>abs(b);

        });
        
        long long ans=1e5;
        int n=nums.size();
        for(int i=0;i<2;i++){
          //  cout<<nums[i];
          
            ans*=abs(nums[i]);

        }
        return ans;
        
        
    }
};
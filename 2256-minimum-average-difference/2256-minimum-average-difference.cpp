class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        
        int n=nums.size();
       long long sum=accumulate(nums.begin(),nums.end(),0LL);
       long long ans=INT_MAX;
       long long currsum=0;
       long long ansi=0;
        for(int i=0;i<n;i++){
            currsum+=nums[i];
           long long avg1=currsum/(int(i+1));
           long long avg2=0;
            if(n-i-1!=0)avg2=(sum-currsum)/(n-i-1);
           long long tempans=abs(avg1-avg2);
            if(tempans<ans){
                ans=tempans;
                ansi=i;
            }

        }
        return ansi;
        
    }
};
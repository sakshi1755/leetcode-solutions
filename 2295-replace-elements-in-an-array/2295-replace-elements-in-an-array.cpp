class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n=nums.size();
        int m=operations.size();
        map<int,int>ind;
        for(int i=0;i<n;i++){
            ind[nums[i]]=i;
        }
        for(int i=0;i<m;i++){
            int in=ind[operations[i][0]];
            nums[in]=operations[i][1];
            ind[operations[i][1]]=in;
            
        }
        return nums;
    }
};
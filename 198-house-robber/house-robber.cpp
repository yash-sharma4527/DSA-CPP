class Solution {
    int chori(int i,vector<int> &nums,vector<int> &dp){
        if(i == nums.size() - 1){
            return nums[i];
        }

        if(i == nums.size() - 2){
            return max(nums[i],nums[i+1]);
        }

        if(dp[i] != -1) return dp[i];

        return dp[i] = max(nums[i]+chori(i+2,nums,dp),chori(i+1,nums,dp));
    }
public:
    int rob(vector<int>& nums) {
        int n = nums.size();

        vector<int> dp(n,-1);
        
        return chori(0,nums,dp);
    }
};
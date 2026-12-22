class Solution {
    int robbing(int s,int e,vector<int> &nums){
        int n = nums.size();

        vector<int> dp(n);

        dp[s] = nums[s];
        dp[s+1] = max(nums[s],nums[s+1]);

        for(int i=s+2; i<=e; i++){
            int skip = dp[i-1];
            int steal = nums[i] + dp[i-2];

            dp[i] = max(skip,steal);
        }

        return dp[e];
    }
public:
    int rob(vector<int>& nums) {
        int n = nums.size();

        if(n == 1) return nums[0];

        if(n == 2) return max(nums[0],nums[1]);

        int a = robbing(0,n-2,nums);
        int b = robbing(1,n-1,nums);

        return max(a,b);
    }
};
class Solution {
    int climb(int i,vector<int>& cost,vector<int> &dp){
        if(i == cost.size()-2 || i == cost.size()-1){
            return cost[i];
        }

        if(dp[i] != -1) return dp[i];

        return dp[i] = cost[i] + min(climb(i+1,cost,dp),climb(i+2,cost,dp));
    }
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();

        vector<int> dp(n,-1);
        
        return min(climb(0,cost,dp),climb(1,cost,dp));
    }
};
class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long maxi = 0;
        long long smaxi = 0;

        for(int i=0; i<nums.size(); i++){
            int k = abs(nums[i]);

            if(k > maxi){
                smaxi = maxi;
                maxi = k;
            }

            else if(k > smaxi){
                smaxi = k;
            }
        }

        return maxi*smaxi*1e5;
    }
};
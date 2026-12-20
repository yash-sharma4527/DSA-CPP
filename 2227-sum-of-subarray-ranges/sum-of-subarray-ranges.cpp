class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long sum = 0;

        int n = nums.size();

        for(int i=0; i<n; i++){
            int sm = nums[i];
            int la = nums[i];

            for(int j=i; j<n; j++){
                sm = min(sm,nums[j]);
                la = max(la,nums[j]);

                sum += la - sm;
            }
        }

        return sum;
    }
};
class Solution {
public:
    int triangularSum(vector<int>& nums) {
        if(nums.size() == 1) return nums[0];

        vector<int> vec = nums;
        vector<int> newVec;

        while(true){
            if(vec.size() == 1){
                return vec[0];
            }

            for(int i=0; i<vec.size()-1; i++){
                int v = (vec[i] + vec[i+1])%10;

                newVec.push_back(v);
            }

            vec = newVec;
            newVec.clear();
        }

        return 0;
    }
};
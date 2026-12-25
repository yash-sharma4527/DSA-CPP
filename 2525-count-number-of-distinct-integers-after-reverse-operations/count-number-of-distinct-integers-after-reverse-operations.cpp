class Solution {
    int reverse(int x) {
        int rev = 0;

        while(x!=0){
            int digit = x % 10;

            if(rev > INT_MAX/10 || rev < INT_MIN/10){
                return 0;
            }

            rev = rev*10 + digit;

            x = x/10;
        }
        return rev;
    }
public:
    int countDistinctIntegers(vector<int>& nums) {
        unordered_set<int> st;

        for(int i=0; i<nums.size(); i++){
            int n = nums[i];

            st.insert(n);

            int rev = reverse(n);

            st.insert(rev);
        }

        return st.size();
    }
};
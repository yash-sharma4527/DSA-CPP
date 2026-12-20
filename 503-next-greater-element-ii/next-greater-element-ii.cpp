class Solution {
    void solve(vector<int> &nums,vector<int> &ans,stack<int> &st){

        for(int i = nums.size()-1; i>=0; i--){

            while(!st.empty() && st.top() <= nums[i]){
                st.pop();
            }

            if(st.empty()){
                ans[i] = -1;
            }

            else{
                ans[i] = st.top();
            }

            st.push(nums[i]);
        }
    }
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        vector<int> ans(nums.size());
        stack<int> st;

        solve(nums,ans,st);
        solve(nums,ans,st);

        return ans;
    }
};
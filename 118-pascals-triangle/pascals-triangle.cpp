class Solution {
    void solve(int i,int n,auto &ans){
       

        if(i == 1){
            ans.push_back({1});
            solve(i+1,n,ans);
            return;
        }

        if(i<n && i == 2){
            ans.push_back({1,1});
            solve(i+1,n,ans);
            return;
        }

        if(i > n) return;

        vector<int> temp(i,1);

        for(int j=1; j<i-1; j++){
            temp[j] = ans[i-2][j-1] + ans[i-2][j];  
        }

        ans.push_back(temp);

        solve(i+1,n,ans);
    }
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> ans;

        solve(1,numRows,ans);

        return ans;
    }
};
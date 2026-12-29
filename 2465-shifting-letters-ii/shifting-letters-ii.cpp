class Solution {
public:
    string shiftingLetters(string s, vector<vector<int>>& shifts) {
        int n = s.size();

        vector<int> diff(n);

        for(auto &shift : shifts){
            int l = shift[0];
            int r = shift[1];
            int v = shift[2] == 0 ? -1 : 1;

            diff[l] += v;
            if(r+1 < n){
                diff[r+1] -= v;
            }
        }

        string ans;

        int cumSum = 0;

        for(int i=0; i<n; i++){
            cumSum += diff[i];

            int d = (s[i]-'a'+ cumSum)%26;
            d = (d+26)%26;

            ans.push_back(char('a'+d));
        }

        return ans;
    }
};
class Solution {
public:
    string resultingString(string s) {
        string ans = "";

        for(char ch : s){

            if(!ans.empty() && abs(ch-ans.back())%24 == 1){
                ans.pop_back();
            }
            else{
                ans.push_back(ch);
            }
        }
        
        return ans;
    }
};
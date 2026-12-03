class Solution {
public:
    int passwordStrength(string password) {
        unordered_set<char> st;

        int ans = 0;

        for(int i=0; i<password.length(); i++){
            char ch = password[i];

            if(ch >= 'A' && ch <= 'Z' && !st.count(ch)){
                ans += 2;
            }

            else if(ch >= 'a' && ch <= 'z' && !st.count(ch)){
                ans += 1;
            }

            else if(ch >= '0' && ch <= '9' && !st.count(ch)){
                ans += 3;
            }

            else if(!st.count(ch)){
                ans += 5;
            }

            st.insert(ch);
        }

        return ans;
    }
};
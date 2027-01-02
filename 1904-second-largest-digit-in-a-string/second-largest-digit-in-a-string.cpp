class Solution {
public:
    int secondHighest(string s) {

        int hash[10] = {0};

        for(char ch : s){
            if(ch >= '0' && ch <= '9'){
                int d = int(ch) - 48;
                
                hash[d]++;
            }
        }

        bool flag = false;

        for(int i = 9; i>=0; i--){
            if(hash[i]){
                if(flag) return i;

                else flag = true;
            }
        }

        return -1;
    }
};
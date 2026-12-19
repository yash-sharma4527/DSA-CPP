class Solution {
public:
    bool isPrefixString(string str, vector<string>& words) {
        bool flag = true;

        int len = str.size();
        int n = words.size();
        int count = 0;
        int wordsCount = 0;

        int s = 0;
        int i = 0;

        while(s < len && i < n){
            string t = words[i];

            int k = t.size();
            wordsCount += k;

            int j = 0;

            while(j < k && s < len){
                if(t[j] != str[s]){
                    flag = false;
                    break;
                }
                s++;
                j++;
                count++;
            }

            if(!flag) break;
            i++;
        }

        if(count < wordsCount) return false;

        if(len > count) return false;

        return flag;
    }
};
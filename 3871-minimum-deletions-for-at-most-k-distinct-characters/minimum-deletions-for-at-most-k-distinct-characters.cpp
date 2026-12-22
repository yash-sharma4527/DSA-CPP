class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> hash(26);

        for(char ch : s){
            hash[ch-'a']++;
        }

        sort(hash.begin(),hash.end());

        int idx = 0;

        for(int i=0; i<26; i++){
            if(hash[i] != 0){
                idx = i;
                break;
            }
        }

        int count = 26-idx;

        if(count <= k) return 0;

        int ans = 0;

        for(int i=idx; i<(idx+count-k); i++){
            ans += hash[i];
        }

        return ans;
    }
};
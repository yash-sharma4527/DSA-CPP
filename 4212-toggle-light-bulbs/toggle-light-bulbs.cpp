class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int hash[101] = {0};

        for(int x : bulbs){
            if(hash[x] == 1){
                hash[x] = -1;
            }

            else if(hash[x] == -1){
                hash[x] = 1;
            }

            else{
                hash[x] = 1;
            }
        }

        vector<int> ans;

        for(int i=1; i<101; i++){
            if(hash[i] == 1){
                ans.push_back(i);
            }
        }

        return ans;
    }
};
class Solution {
public:
    int getLastMoment(int n, vector<int>& left, vector<int>& right) {
        int minIdx = n;
        int maxIdx = 0;

        for(int i=0; i<right.size(); i++){
            minIdx = min(minIdx,right[i]);
        }

        for(int i = 0; i<left.size(); i++){
            maxIdx = max(maxIdx,left[i]);
        }

        return max(maxIdx,n-minIdx);
    }
};
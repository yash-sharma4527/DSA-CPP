class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int cnt = 0;

        for(int i=0; i<arr.size(); i++){
            string s = arr[i];
            bool flag = true;

            for(int j=0; j<arr.size(); j++){
                if(i != j && arr[j] == s){
                    flag = false;
                    break;
                }
            }

            if(flag && ++cnt == k) return s;
        }

        return "";
    }
};
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        typedef long long ll;

        int n = nums.size();

        vector<ll> prefix(n);

        ll sum = 0;

        for(int i=0; i<n; i++){
            sum += nums[i];
            prefix[i] = sum;
        }

        int index = -1;
        int diff = INT_MAX;

        for(int i=0; i<n; i++){
            ll a = prefix[i]/(i+1);
            ll b;

            if(i != n-1){
                b = (sum-prefix[i])/(n-i-1);
            } 

            else{
                b = 0;
            }

            if(abs(a-b) == 0) return i;

            if(abs(a-b) < diff){
                index = i;
                diff = abs(a-b);
            }
        }

        return index;
    }
};
class Solution {
public:
    int minOperations(int n) {
        
        int goal = 0;

        if(n%2 == 1){
            goal = 2*(n/2) + 1;
        }

        else{
            int last = 2*(n-1) + 1;
            goal = (1+last)/2;
        }

        int real = 0;
        int expected = 0;

        for(int i=0; i<n/2; i++){
            real += (2*i) + 1;
            expected += goal;
        }

        return expected-real;
    }
};
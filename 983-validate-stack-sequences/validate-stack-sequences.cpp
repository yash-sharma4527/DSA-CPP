class Solution {
public:
    bool validateStackSequences(vector<int>& pushed, vector<int>& popped) {
        int n = pushed.size();

        unordered_map<int,int> mp;

        for(int i=0; i<n; i++){
            mp[pushed[i]] = i;
        }

        stack<int> st;
        int y = 0;

        for(int i=0; i<popped.size(); i++){
            int x = popped[i];

            if(st.empty()){
                for(int j=y; j<=mp[x]; j++){
                    st.push(pushed[j]);
                    y++;
                }

                if(st.empty()) return false;

                if(st.top() != x) return false;

                st.pop(); 
            }

            else if(st.top() == x){
                st.pop();
            }

            else{
                while(y <= mp[x]){
                    st.push(pushed[y]);
                    y++;
                }

                if(st.top() != x) return false;

                st.pop();
            }

        }
        
        return st.empty();
    }
};
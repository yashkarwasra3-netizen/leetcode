class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> st;
        int n= asteroids.size();
        vector<int> ans;
        for(int i=0; i<n; i++){
            if(asteroids[i] > 0){
                st.push(asteroids[i]);
            }
            else{
                bool destroyed= false;
                while(!destroyed && !st.empty() && st.top() >0){
                    if(abs(st.top()) > abs(asteroids[i])){
                        destroyed= true;
                        break;
                    }
                    else if(abs(st.top()) == abs(asteroids[i])){
                        st.pop();
                        destroyed= true;
                        break;
                    }
                    else st.pop();
                }
                if( destroyed == false) st.push(asteroids[i]);
            }
        }
         while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};
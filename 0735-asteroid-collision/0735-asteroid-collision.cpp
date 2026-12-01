class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack <int> st;
        for ( int i = 0; i<asteroids.size(); i++) {
            int curr = asteroids[i];
            bool alive = true;
            while ( !st.empty() && st.top()>0 && curr<0)    {
                if ( abs(st.top()) > abs(curr) ) {
                    alive = false;
                    break;
                }
                else if (abs(st.top()) == abs(curr)) {
                    st.pop();
                    alive = false;
                    break;
                }  
                else  {
                    st.pop();
                }
            }
            if ( alive ) {
                    st.push(curr);
                }
        }
        vector<int> ans(st.size());
        for ( int i = st.size() - 1; i>=0; i--) {
            ans[i] = st.top();
            st.pop();
        }
        return ans;
    }
};
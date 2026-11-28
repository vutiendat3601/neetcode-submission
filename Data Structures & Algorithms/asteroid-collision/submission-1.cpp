class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> st;
        for (auto& ast : asteroids) {
            if (ast < 0) {
                while (st.size() && st.top() > 0 && st.top() + ast < 0)
                    st.pop();
                if (st.size() && st.top() + ast == 0)
                    st.pop();
                else if (!st.size() || st.top() < 0)
                    st.push(ast);
            } else {
                st.push(ast);
            }
        }
        vector<int> ans(st.size());
        for (int i = st.size() - 1; i >= 0; i--)
            ans[i] = st.top(), st.pop();
        return ans;
    }
};
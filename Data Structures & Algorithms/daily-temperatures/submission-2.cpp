class Solution {
   public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n = temperatures.size();
        stack<int> st;
        st.push(0);
        vector<int> ans(n);
        for (int i = 0; i < n; i++) {
            while (st.size() && temperatures[i] > temperatures[st.top()])
                ans[st.top()] = i - st.top(), st.pop();
            st.push(i);
        }
        return ans;
    }
};

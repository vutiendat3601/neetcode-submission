class Solution {
   public:
    int maxChunksToSorted(vector<int>& nums) {
        stack<pair<int, int>> st;
        for (auto& num : nums) {
            int mn = num, mx = num;
            if (st.size()) {
                mx = max(mx, st.top().second);
                while (st.size() && num < st.top().second) mn = min(mn, st.top().first), st.pop();
            }
            st.push({mn, mx});
        }
        return st.size();
    }
};

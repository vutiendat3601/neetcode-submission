class Solution {
   public:
    int sumSubarrayMins(vector<int>& nums) {
        const int MOD = 1E9 + 7;
        int n = nums.size(), ans = 0;
        stack<int> st;
        vector<int> prev_sm(n, -1), next_sm(n, n);
        for (int i = 0; i < n; i++) {
            while (st.size() && nums[st.top()] > nums[i]) st.pop();
            prev_sm[i] = st.size() ? st.top() : -1;
            st.push(i);
        }
        st = {};
        for (int i = n - 1; i >= 0; i--) {
            while (st.size() && nums[st.top()] >= nums[i]) st.pop();
            next_sm[i] = st.size() ? st.top() : n;
            st.push(i);
        }
        for (int i = 0; i < n; i++)
            ans = (ans + nums[i] * (i - prev_sm[i]) * (next_sm[i] - i)) % MOD;
        return ans;
    }
};

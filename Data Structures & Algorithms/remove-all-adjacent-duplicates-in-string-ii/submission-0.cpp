class Solution {
   public:
    string removeDuplicates(string s, int k) {
        int n = s.size();
        stack<pair<char, int>> st;
        for (auto& c : s) {
            if (st.size()) {
                auto [ch, cnt] = st.top();
                if (ch == c) {
                    st.pop();
                    if (cnt + 1 < k) st.push({c, cnt + 1});
                } else {
                    st.push({c, 1});
                }

            } else {
                st.push({c, 1});
            }
        }
        string ans;
        ans.reserve(n);
        while (st.size()) ans.append(st.top().second, st.top().first), st.pop();
        reverse(ans.begin(), ans.end());
        return ans;
    }
};
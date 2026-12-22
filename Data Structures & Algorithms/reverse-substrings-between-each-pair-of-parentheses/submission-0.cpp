class Solution {
   public:
    string reverseParentheses(string s) {
        int n = s.size();
        stack<string> st;

        for (auto& c : s) {
            if (c == ')') {
                string str = "";
                while (st.size() && st.top() != "(") str = st.top() + str, st.pop();
                reverse(str.begin(), str.end());
                st.pop();
                st.push(str);
            } else {
                st.push(string(1, c));
            }
        }

        string ans = "";
        while (st.size()) ans = st.top() + ans, st.pop();
        return ans;
    }
};

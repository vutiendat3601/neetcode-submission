class Solution {
public:
    string removeStars(string s) {
        int n = s.size();
        string ans = "";
        stack<char> st;

        for (auto& c : s) {
            if (c == '*')
                st.pop();
            else
                st.push(c);
        }
        ans.resize(st.size());
        int z = st.size() - 1;
        while (st.size())
            ans[z--] = st.top(), st.pop();
        return ans;
    }
};
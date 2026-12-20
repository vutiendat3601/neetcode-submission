class Solution {
   public:
    string simplifyPath(string path) {
        string ans = "", token;
        stack<string> st;
        stringstream ss(path);
        while (getline(ss, token, '/')) {
            if (token == "..") {
                if (st.size()) st.pop();
            } else if (token == "." || token == "") {
            } else {
                st.push(token);
            }
        }
        while (st.size()) ans = "/" + st.top() + ans, st.pop();
        return ans == "" ? "/" : ans;
    }
};
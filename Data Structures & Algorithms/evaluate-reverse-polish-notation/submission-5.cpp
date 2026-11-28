class Solution {
   public:
    int evalRPN(vector<string>& tokens) {
        int n = tokens.size();
        stack<int> st;
        for (auto& token : tokens) {
            int a, b;
            if (token == "+") {
                b = st.top(), st.pop(), a = st.top(), st.pop();
                st.push(a + b);
            } else if (token == "-") {
                b = st.top(), st.pop(), a = st.top(), st.pop();
                st.push(a - b);
            } else if (token == "*") {
                b = st.top(), st.pop(), a = st.top(), st.pop();
                st.push(a * b);
            } else if (token == "/") {
                b = st.top(), st.pop(), a = st.top(), st.pop();
                st.push(a / b);
            } else {
                st.push(stoi(token));
            }
        }
        return st.top();
    }
};

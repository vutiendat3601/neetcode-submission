class Solution {
   private:
    bool priority(char op) { return op == '*' || op == '/' ? 1 : 0; }

    vector<string> infix_to_postfix(string s) {
        vector<string> ans;
        stack<char> st;
        string num_str = "";
        for (auto& c : s) {
            if (isspace(c)) {
            } else if (isalnum(c)) {
                num_str += string(1, c);
            } else {
                if (num_str.size()) ans.push_back(num_str), num_str = "";
                while (st.size() && priority(st.top()) >= priority(c))
                    ans.push_back(string(1, st.top())), st.pop();
                st.push(c);
            }
        }
        if (num_str.size()) ans.push_back(num_str), num_str = "";
        while (st.size()) ans.push_back(string(1, st.top())), st.pop();
        return ans;
    }

   public:
    int calculate(string s) {
        vector<string> exp = infix_to_postfix(s);
        stack<int> st;
        for (auto& e : exp) {
            if (e == "*" || e == "/" || e == "+" || e == "-") {
                int a, b, res;
                b = st.top(), st.pop(), a = st.top(), st.pop();
                if (e == "*")
                    res = a * b;
                else if (e == "/")
                    res = a / b;
                else if (e == "+")
                    res = a + b;
                else if (e == "-")
                    res = a - b;
                st.push(res);
            } else {
                st.push(stoi(e));
            }
        }
        return st.top();
    }
};
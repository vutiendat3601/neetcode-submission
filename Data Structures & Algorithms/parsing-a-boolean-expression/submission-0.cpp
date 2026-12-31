class Solution {
   private:
    bool to_bool(char c) { return c == 't' ? 1 : 0; }

    char to_char(bool val) { return val ? 't' : 'f'; }

    bool eval(vector<bool>& items, char op) {
        if (op == '!') return !items[0];
        bool val = op == '&' ? 1 : 0;
        for (auto item : items) val = op == '&' ? (val & item) : (val | item);
        return val;
    }

   public:
    bool parseBoolExpr(string expression) {
        unordered_set<char> PUSH = {'(', 't', 'f', '&', '|', '!'};
        stack<char> st;
        for (auto& exp : expression) {
            if (PUSH.count(exp)) {
                st.push(exp);
            } else if (exp == ')') {
                char op = '!';
                vector<bool> items;
                while (st.size() && st.top() != '(') items.push_back(to_bool(st.top())), st.pop();
                st.pop(), op = st.top(), st.pop();
                bool val = eval(items, op);
                st.push(to_char(val));
            }
        }
        return to_bool(st.top());
    }
};

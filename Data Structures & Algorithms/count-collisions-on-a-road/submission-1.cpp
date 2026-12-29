class Solution {
   public:
    int countCollisions(string directions) {
        int n = directions.size(), ans = 0;
        stack<char> st;
        for (auto d : directions) {
            if (st.size()) {
                char t = st.top();
                if (t == 'R' && d == 'L')
                    st.pop(), ans += 2, d = 'S';
                else if (t == 'R' && d == 'S')
                    st.pop(), ans++;
                else if (t == 'S' && d == 'L')
                    ans++, d = 'S';
                if (d == 'S') {
                    while (st.size() && st.top() == 'R') st.pop(), ans++;
                }
                st.push(d);
            } else {
                st.push(d);
            }
        }
        return ans;
    }
};

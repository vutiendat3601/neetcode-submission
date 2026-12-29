class Solution {
   public:
    string removeDuplicateLetters(string s) {
        int n = s.size();
        vector<int> idx(26, 0);
        for (int i = 0; i < n; i++) idx[s[i] - 'a'] = i;
        vector<bool> visited(26, 0);
        string ans = "";
        for (int i = 0; i < n; i++) {
            char c = s[i];
            if (!visited[c - 'a']) {
                while (ans.size() && ans.back() > c && idx[ans.back() - 'a'] > i)
                    visited[ans.back() - 'a'] = 0, ans.pop_back();
                visited[c - 'a'] = 1, ans.push_back(c);
            }
        }
        return ans;
    }
};

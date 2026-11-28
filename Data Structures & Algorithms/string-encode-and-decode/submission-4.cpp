class Solution {
   public:
    string encode(vector<string>& strs) {
        int n = strs.size();
        string ans = "";
        for (int i = 0; i < n; i++) ans += strs[i] + "\t";
        return ans;
    }

    vector<string> decode(string s) {
        vector<string> ans;
        stringstream ss(s);
        string token;
        while (getline(ss, token, '\t')) ans.push_back(token);

        return ans;
    }
};

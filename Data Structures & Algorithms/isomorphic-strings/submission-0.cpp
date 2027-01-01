class Solution {
   public:
    bool isIsomorphic(string s, string t) {
        int i = 0, n = s.size();
        vector<char> mp1(128, '\0'), mp2(128, '\0');
        while (i < n) {
            if (mp1[s[i]] == '\0' && mp2[t[i]] == '\0')
                mp1[s[i]] = t[i], mp2[t[i]] = s[i];
            else if (mp1[s[i]] != t[i] || mp2[t[i]] != s[i])
                return 0;
            i++;
        }
        return 1;
    }
};
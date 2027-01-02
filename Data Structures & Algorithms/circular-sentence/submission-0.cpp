class Solution {
   public:
    bool isCircularSentence(string sentence) {
        stringstream ss(sentence);
        vector<string> words;
        string word;
        while (ss >> word) words.push_back(word);
        int n = words.size();
        for (int i = 0; i < n; i++) {
            int len = words[i].size();
            if (words[i][len - 1] != words[(i + 1) % n][0]) return 0;
        }
        return 1;
    }
};
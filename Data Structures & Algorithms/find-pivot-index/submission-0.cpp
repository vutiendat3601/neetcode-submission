class Solution {
   public:
    int pivotIndex(vector<int>& nums) {
        int n = nums.size();
        vector<int> pre(n + 1, 0), suf(n + 1, 0);
        for (int i = 0; i < n; i++)
            pre[i + 1] = pre[i] + nums[i], suf[n - 1 - i] = suf[n - i] + nums[n - 1 - i];

        for (int i = 0; i < n; i++) {
            if (pre[i] == suf[i + 1]) return i;
        }
        return -1;
    }
};
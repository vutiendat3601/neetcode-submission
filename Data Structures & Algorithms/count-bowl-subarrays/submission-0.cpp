typedef long long ll;
class Solution {
   public:
    ll bowlSubarrays(vector<int>& nums) {
        ll ans = 0;
        stack<int> st;
        for (auto& num : nums) {
            if (st.size()) {
                while (st.size() && st.top() < num) ans++, st.pop();
                if (!st.size()) ans--;
            }
            st.push(num);
        }
        return ans;
    }
};

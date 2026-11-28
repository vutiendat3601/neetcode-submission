class Solution {
   public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size(), ans = 0;
        vector<pair<int, int>> ps;
        for (int i = 0; i < n; i++) ps.push_back({position[i], speed[i]});
        sort(ps.begin(), ps.end());
        stack<pair<int, int>> st;
        for (auto item : ps) st.push(item);
        pair<int, int> item, item1;
        double time = 0, time1 = 0;
        while (st.size()) {
            item = st.top(), st.pop();
            time = (double)(target - item.first) / item.second;
            while (st.size()) {
                item1 = st.top();
                time1 = (double)(target - item1.first) / item1.second;
                if (time1 <= time)
                    st.pop();
                else
                    break;
            }
            ans++;
        }
        return ans;
    }
};

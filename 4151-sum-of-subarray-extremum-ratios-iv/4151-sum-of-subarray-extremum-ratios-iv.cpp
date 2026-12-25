class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        int n = nums.size(), mx = *max_element(nums.begin(), nums.end());
        vector<int> left(n), right(n), st, pos(mx + 1, -1);
        for (int i = 0; i < n; ++i) {
        while (!st.empty() && nums[st.back()] > nums[i]) st.pop_back();
        left[i] = st.empty() ? -1 : st.back();
        st.push_back(i);
        }
        st.clear();
        for (int i = n - 1; i >= 0; --i) {
                while (!st.empty() && nums[st.back()] > nums[i]) st.pop_back();
                right[i] = st.empty() ? n : st.back();
                st.push_back(i);
        }
        vector<vector<int>> queries(mx + 1);
        for (int i = 0; i < n; ++i) {
                pos[nums[i]] = i;
                for (int t = 2 * nums[i]; t <= mx; t += nums[i])
                    queries[t].push_back(i);
        }
        set<int> active;
        active.insert(-1);
        active.insert(n);
        long long ans = 1LL * n * (n + 1) / 2;
        for (int t = mx; t >= 2; --t) {
            if (pos[t] != -1) active.insert(pos[t]);
            for (int i : queries[t]) {
                auto it = active.lower_bound(i);
                int r = min(right[i], *it);
                int l = max(left[i], *prev(it));
                ans += 1LL * (i - left[i]) * (right[i] - i) - 1LL * (i - l) * (r - i);
                }
        }
        return ans;
    }
};
class Solution {
public:
    vector<int> findSubstring(string s, vector<string>& words) {
        vector<int> result;
        if (words.empty() || words[0].empty()) return result;
        int len = words[0].size(), n = s.size(), total = words.size();
        unordered_map<string, int> need;
        for (const string& word : words) ++need[word];
        for (int offset = 0; offset < len; ++offset) {
            unordered_map<string, int> window;
            int left = offset, count = 0;
            for (int right = offset; right + len <= n; right += len) {
                string word = s.substr(right, len);
                if (!need.count(word)) {
                    window.clear();
                    count = 0;
                    left = right + len;
                    continue;
                }
                ++window[word];
                ++count;
                while (window[word] > need[word]) {
                    --window[s.substr(left, len)];
                    left += len;
                    --count;
                }
                if (count == total) {
                    result.push_back(left);
                    --window[s.substr(left, len)];
                    left += len;
                    --count;
                }
            }
        }
        return result;
    }
};
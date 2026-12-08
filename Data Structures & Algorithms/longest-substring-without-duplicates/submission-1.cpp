class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        int left = 0;
        int mx = 0;
        unordered_map<char, int> seen;
        for(int right = 0; right < n; right++) {
            if (seen.count(s[right])) {
                left = max(left, seen[s[right]]+1);
            }
            seen[s[right]] = right;
            // cout << left << endl;
            mx = max(mx, right - left + 1);
        }
        return mx;
    }
};

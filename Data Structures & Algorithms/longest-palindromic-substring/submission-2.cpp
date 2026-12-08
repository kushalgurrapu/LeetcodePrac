class Solution {
public:
    string longestPalindrome(string s) {
        int n = s.size();
        int res = 0;
        int start = 0;
        for(int i = 0; i < n; i++) {
            int left = i;
            int right = i;
            while ((left >= 0 && right < n) && s[left] == s[right]) {
                left--;
                right++;
            }
            if (res < right-left-1) {
                res = right-left-1;
                start = left + 1;
            }
            if (i != 0 && s[i] == s[i-1]) {
                left = i-1;
                right = i;
                while ((left >= 0 && right < n) && s[left] == s[right]) {
                    left--;
                    right++;
                }
                if (res < right-left-1) {
                    res = right-left-1;
                    start = left + 1;
                }
            }
        }
        return s.substr(start, res);
    }
};

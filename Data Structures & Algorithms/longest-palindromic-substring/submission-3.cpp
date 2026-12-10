class Solution {
public:
    string longestPalindrome(string s) {
        int n = s.size();
        int maxlen = 0;
        int maxleft = -1;
        for(int i = 0; i < n; i++) {
            int left = i, right = i;
            int len = 0;
            while (left >= 0 && right < n && s[left] == s[right]) {
                if (left == right) {
                    len++;
                } else {
                    len += 2;
                }
                left--;
                right++;
            }
            if (maxlen < len) {
                maxlen = len;
                maxleft = left;
            }
            left = i, right = i+1;
            len = 0;
            while (left >= 0 && right < n && s[left] == s[right]) {
                len += 2;
                left--;
                right++;
            }
            if (maxlen < len) {
                maxlen = len;
                maxleft = left;
            }
        }
        return s.substr(maxleft+1, maxlen);
    }
};

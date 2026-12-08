class Solution {
public:
    void reverseString(vector<char>& s) {
        int n = s.size();
        int left = 0, right = n-1;
        while (left < right) {
            char thing = s[left];
            s[left] = s[right];
            s[right] = thing;
            left++;
            right--;
        }
    }
};
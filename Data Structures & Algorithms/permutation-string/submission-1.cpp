class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        array<int, 26> freq1{}, freq2{};
        if (s1.size() > s2.size()) {
            return false;
        }
        int n = s1.size();
        int left = 0;
        int right = 0;
        while (right != n) {
            freq1[s1[right] - 'a']++;
            freq2[s2[right] - 'a']++;
            right++;
        }
        right--;
        int m = s2.size();
        while (right < m) {
            if (freq1 == freq2) return true;
            right++;
            freq2[s2[right]-'a']++;
            freq2[s2[left]-'a']--;
            left++;
        }
        return false;
    }
};

class Solution {
public:
    int characterReplacement(string s, int k) {
        // unordered_map<char, int> freq;
        int freq[26] = {};
        int n = s.size();
        int left = 0;
        int mx = 0;
        // char mostfreqlet = s[left];
        int mostfreq = 0;
        for (int right = 0; right < n; right++) {
            freq[s[right] - 'A']++;
            mostfreq = max(mostfreq, freq[s[right] - 'A']);
            while ((right - left + 1) - mostfreq > k) {
                freq[s[left] - 'A']--;
                mostfreq = max(mostfreq, freq[s[left] - 'A']);
                left++;
            }
            mx = max(mx, right - left + 1);
        }
        return mx;
    }
};

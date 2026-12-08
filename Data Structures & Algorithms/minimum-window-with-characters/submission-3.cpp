class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char, int> freqt;
        if (s.size() < t.size()) {
            return "";
        }
        for (char c : t) {
            freqt[c]++;
        }
        int left = 0;
        while (left < s.size() && !freqt.count(s[left])){
            left++;
        }
        int right = left;
        int needed = freqt.size();
        int min = s.size()+1;
        int minl = left;
        unordered_map<char, int> freqs;
        while (right < s.size()) {
            if (needed != 0) {
                if (freqt.count(s[right])) {
                    freqs[s[right]]++;
                    if (freqs[s[right]] == freqt[s[right]]) needed--;
                }
                right++;
            }
            while (needed == 0) {
                int len = right - left;
                if (min > len) {
                    min = len;
                    minl = left;
                }
                if (freqt.count(s[left])) {
                    if (freqs[s[left]] == freqt[s[left]]) needed++;
                    freqs[s[left]]--;
                }
                left++;
            }
        }
        if (min == s.size()+1) return "";
        return s.substr(minl, min);
        
    }
};

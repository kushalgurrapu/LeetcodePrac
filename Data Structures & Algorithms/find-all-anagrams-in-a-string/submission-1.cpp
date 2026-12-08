class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        if (p.size() > s.size()) {
            return {};
        }
        array<int, 26> freq1{}, freq2{};
        for(int i = 0; i < p.size(); i++) {
            freq1[p[i] - 'a']++;
            freq2[s[i] - 'a']++;
        }
        int left = 0;
        int right = p.size()-1;
        vector<int> res;
        // unordered_set<int> seen;
        while (right < s.size()) {
            if (freq1 == freq2) {
                res.push_back(left);
                // if (!seen.count(right)) {
                //     res.push_back(right);
                //     seen.insert(right);
                // }
            }
            right++;
            if (right == s.size()) break;
            freq2[s[right] - 'a']++;
            freq2[s[left] - 'a']--;
            left++;
        }
        return res;
    }
};

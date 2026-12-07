class Solution {
public:
    bool areAlmostEqual(string s1, string s2) {
        if (s1.size() != s2.size()) {
            return false;
        }
        unordered_set<char> c1;
        unordered_set<char> c2;
        int count = 0;
        for (int i = 0; i < s1.size(); i++) {
            c1.insert(s1[i]);
            c2.insert(s2[i]);
            if (s1[i] != s2[i]) {
                if (count == 2) {
                    return false;
                }
                count++;
            }
        }
        return (c1 == c2);
    }
};

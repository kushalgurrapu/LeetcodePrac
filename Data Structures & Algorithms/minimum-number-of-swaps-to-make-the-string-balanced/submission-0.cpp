class Solution {
public:
    int minSwaps(string s) {
        int bal = 0;
        int res = 0;
        for (char c : s) {
            if (c == '[') {
                bal++;
            } else {
                bal--;
                if (bal < 0) {
                    res++;
                    bal = 1;
                }
            }
        }
        return res;
    }
};
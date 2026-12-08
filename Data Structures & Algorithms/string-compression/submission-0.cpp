class Solution {
public:
    int compress(vector<char>& chars) {
        string comp = "";
        int curr = chars[0];
        int i = 0;
        int count = 0;
        while (i < chars.size()) {
            if (chars[i] == curr) {
                count++;
                if (i == chars.size()-1) {
                    comp += curr;
                    if (count > 1) comp += to_string(count);
                }
            } else {
                // if (i == chars.size()-1) count++;
                comp += curr;
                if (count > 1) comp += to_string(count);
                curr = chars[i];
                count = 1;
                if (i == chars.size()-1) {
                    comp += curr;
                    if (count > 1) comp += to_string(count);
                }
            }
            i++;
        }
        for(int i = 0; i < comp.size(); i++) {
            chars[i] = comp[i];
        }
        cout << comp << endl;
        return comp.size();
    }
};
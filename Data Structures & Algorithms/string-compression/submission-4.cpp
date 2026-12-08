class Solution {
public:
    int compress(vector<char>& chars) {
        string comp = "";
        char curr = chars[0];
        int i = 0;
        int count = 0;
        int write = 0;
        while (i < chars.size()) {
            if (chars[i] == curr) {
                count++;
            } else {
                // if (i == chars.size()-1) count++;
                if (count > 1) {
                    for(char digit : to_string(count)) {
                        write++;
                        chars[write] = digit;
                    }
                }
                curr = chars[i];
                write++;
                chars[write] = curr;
                count = 1;
                // write++;
                // if (i == chars.size()-1) {
                //     if (count > 1) {
                //         for(char digit : to_string(count)) {
                //             write++;
                //             chars[write] = digit;
                //         }
                //     } else {
                //         write++;
                //     }
                // }
            }
            i++;
        }
        if (count > 1) {
            for(char digit : to_string(count)) {
                write++;
                chars[write] = digit;
            }
        }
        // } else {
        //     write++;
        // }
        return write+1;
    }
};
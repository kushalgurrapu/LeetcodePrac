class Solution {
public:
    string reorganizeString(string s) {
        unordered_map<char, int> freq;
        for (char c : s) {
            freq[c]++;
        }
        priority_queue<pair<int, char>> pq;
        for (auto& [key, value] : freq) {
            pq.push({value, key});
            cout << key << value << endl;
        }
        string res = "";
        pair<int, char> prev = {-1, ' '};
        while (!pq.empty()) {
            auto [freq, chr] = pq.top();
            pq.pop();
            if (prev.first > 0) {
                pq.push(prev);
            }
            res += chr;
            prev = {freq-1, chr};
        }
        if (prev.first > 0) {
            return "";
        }
        return res;
    }
};
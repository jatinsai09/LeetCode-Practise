class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int n = word.size(), m = chars.size(), res = 0;

        vector<int> lim(26);
        for (int i = 0; i < m; i++) {
            lim[chars[i] - 'a'] = limits[i];
        }

        for (auto &c: word) {
            res += (lim[c - 'a']-- > 0);
        }
        return res;
    }
};
class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();

        for (int i = 1; i < n; i += 2) {
            int key = s[i - 1] - 'a', sft = (s[i] - '0');

            char got = (key + sft) % 26;

            s[i] = 'a' + got;
        }

        return s;
    }
};
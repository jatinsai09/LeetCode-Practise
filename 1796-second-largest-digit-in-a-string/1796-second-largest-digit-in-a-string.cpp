class Solution {
public:
    int secondHighest(string s) {
        int first = -1, sec = -1;

        for (auto &c: s) {
            if (!isdigit(c)) {
                continue;
            }

            int d = c - '0';
            if (d > first) {
                sec = first;
                first = d;
            } else if (d != first && d > sec) {
                sec = d;
            }
        }

        return sec;
    }
};
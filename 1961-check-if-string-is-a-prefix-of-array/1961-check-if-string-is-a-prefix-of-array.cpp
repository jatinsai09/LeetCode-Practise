class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string got = "";
        for (auto &w: words) {
            got += w;
            if (got == s) {
                return true;
            }
        }

        return false;
    }
};
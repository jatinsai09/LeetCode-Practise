class Solution {
public:
    string resultingString(string s) {
        string st;

        for (auto &c : s) {
            if (!st.empty()) {
                char top = st.back();
                int del = abs(top - c);

                if (del && del % 25 <= 1) {
                    st.pop_back();
                    continue;
                }
            }
            st.push_back(c);
        }
        return st;
    }
};
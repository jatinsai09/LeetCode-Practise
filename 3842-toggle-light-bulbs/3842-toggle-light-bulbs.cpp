class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int f[101] = {0};
        vector<int> res;

        for (const auto &i: bulbs) {
            f[i]++;
        }

        for (int i = 1; i <= 100; i++) {
            if (f[i] & 1) {
                res.push_back(i);
            }
        }

        return res;
    }
};
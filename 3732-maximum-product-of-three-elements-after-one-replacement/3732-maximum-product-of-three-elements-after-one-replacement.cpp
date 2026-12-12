class Solution {
#define ll long long
public:
    long long maxProduct(vector<int>& a) {
        ll mx1 = 0, mx2 = 0;

        for (auto &i: a) {
            int el = abs(i);

            if (el >= mx1) {
                mx2 = mx1;
                mx1 = el;
            } else if (el > mx2) {
                mx2 = el;
            }
        } 

        return mx1 * mx2 * 1e5;
    }
};
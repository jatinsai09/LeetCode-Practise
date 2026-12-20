class Solution {
#define ll long long int
public:
    long long extremumRatioSum(vector<int>& a) {
        ll n = a.size(), res = 0, c = 1;
        
        for (int i = 1; i < n; i++) {
            if (a[i] == a[i - 1]) {
                c++; 
            } else {
                res += c * (c + 1) / 2;
                c = 1;
            } 
        }
        res += c * (c + 1) / 2;
        
        return res;
    }
};
class Solution {
#define ll long long int
public:
    int sumOfDigits(int x) {
        int got = 0;
        while (x) {
            got += (x % 10);
            x /= 10;
        }
        return got;
    }
    long long countPairs(vector<int>& nums, int d) {
        ll n = nums.size(), res = 0;

        vector<int> f(101);
        for (int j = 0; j < n; j++) {
            if (j - d >= 0) {
                f[sumOfDigits(nums[j - d])]++;
            }

            int sd = sumOfDigits(nums[j]);

            res += f[sd];
        }

        return res;
    }
};
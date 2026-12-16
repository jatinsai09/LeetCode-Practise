class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int res = 1, n = nums.size(), c;

        if (n <= 2) {
            return n;
        }

        vector<int> p(n, 1), s(n, 1);
        for (int i = 1; i < n; i++) {
            p[i] += (nums[i] >= nums[i - 1]) * p[i - 1];

            res = max(res, p[i] + (i < n - 1));
        }
        for(int i = n - 2; i >= 0; i--) {
            s[i] += (nums[i] <= nums[i + 1]) * s[i + 1];

            res = max(res, s[i] + (i > 0));
        }

        for (int i = 1; i + 1 < n; i++) {
            if(nums[i - 1] > nums[i + 1]) {
                continue;
            }
            res = max(res, p[i - 1] + 1 + s[i + 1]);
        }
    
        return res;
    }
};
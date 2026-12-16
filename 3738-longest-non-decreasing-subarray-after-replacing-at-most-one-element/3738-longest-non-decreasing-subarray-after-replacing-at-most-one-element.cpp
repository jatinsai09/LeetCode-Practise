class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int res = 1, n = nums.size(), c;

        if(n <= 2) {
            return n;
        }

        vector<int> p(n), s(n);
        c = p[0] = 1;
        for (int i = 1; i < n; i++) {
            c = (nums[i] >= nums[i - 1] ? c + 1 : 1);

            res = max(res, c + (i < n - 1));
            p[i] = c;
        }

        c = s[n - 1] = 1;
        for(int i = n - 2; i >= 0; i--) {
            c = (nums[i] <= nums[i + 1] ? c + 1 : 1);

            res = max(res, c + (i > 0));
            s[i] = c;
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
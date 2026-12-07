class Solution {
#define ll long long int
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        sort(begin(nums), end(nums));
        ll n = nums.size(), ps = 0;

        for (int i = 0; i < n; i++) {
            ps += nums[i];

            if (ps != k) {
                continue;
            }

            if (i == n - 1) {
                return {};
            }

            for (int j = i + 1; j < n; j++) {
                if (nums[j] != nums[i]) {
                    swap(nums[i], nums[j]);
                    return nums;
                }
            }

            for (int j = i - 1; j >= 0; j--) {
                if (nums[j] != nums[i + 1]) {
                    swap(nums[j], nums[i + 1]);
                    return nums;
                }
            }

            return {};
        }

        return nums;
    }
};
class Solution {
public:
    int reverse(int n) {
        int rev = 0;

        while (n) {
            int r = n % 10;
            rev = rev * 10 + r;
            n /= 10;
        }
        return rev;
    }
    int findMirrorException(vector<int>& nums) {
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            int rev = reverse(nums[i]), yes = 1;
            for (int j = 0; j < n; j++) {
                if (rev == nums[j]) {
                    yes = 0;
                    break;
                }
            }
            if (yes) {
                return nums[i];
            }
        }
        return -1;   
    }
};
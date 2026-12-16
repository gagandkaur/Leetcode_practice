
class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int ans = 1;
        int prev = 0;
        int len = 0;
        int count = 0;
        int i = 0;

        while (i < n) {
            int j = i;

            while (j + 1 < n && nums[j] <= nums[j + 1]) {
                j++;
            }

            len = j - i + 1;
            ans = max(ans, min(n, len + 1));

            if (i > 0 && (prev == 1 || len == 1 ||
                nums[i - 2] <= nums[i] ||
                nums[i - 1] <= nums[i + 1])) {

                ans = max(ans, prev + len);
            }

            prev = len;
            i = j + 1;
        }

        return ans;
    }
};
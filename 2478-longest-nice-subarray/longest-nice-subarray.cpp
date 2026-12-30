class Solution {
public:
    int longestNiceSubarray(vector<int>& nums) {

        int n = nums.size();

        int left = 0;
        int right = 0;

        int mask = 0;
        int ans = 0;

        while (right < n) {

            // Remove elements until there is no bit conflict
            while ((mask & nums[right]) != 0) {

                mask = mask ^ nums[left];

                left++;
            }

            // Add current element
            mask = mask | nums[right];

            // Update maximum window size
            ans = max(ans, right - left + 1);

            right++;
        }

        return ans;
    }
};
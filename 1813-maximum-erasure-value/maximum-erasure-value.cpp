
class Solution {
public:
    int maximumUniqueSubarray(vector<int>& nums) {

        unordered_map<int, int> mpp;

        int left = 0;
        int right = 0;

        int n = nums.size();

        int sum = 0;
        int maxi = 0;

        while (right < n) {

            // Add current element
            mpp[nums[right]]++;
            sum += nums[right];

            // Remove duplicates
            while (mpp[nums[right]] > 1) {

                mpp[nums[left]]--;
                sum -= nums[left];

                if (mpp[nums[left]] == 0) {
                    mpp.erase(nums[left]);
                }

                left++;
            }

            // Update maximum sum
            maxi = max(maxi, sum);

            right++;
        }

        return maxi;
    }
};

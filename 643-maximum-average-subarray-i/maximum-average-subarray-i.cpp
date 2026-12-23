class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {

        int left = 0;
        int right = 0;

        int n = nums.size();

        int maxi = INT_MIN; // WRONG: You used 0. Fails when all numbers are negative.
        int sum = 0;

        while (right < n) {
            sum += nums[right];

            // WRONG: You used (right - left > k)
            // CORRECT: Window size is (right - left + 1)
            if (right - left + 1 > k) {
                sum -= nums[left];
                left++;
            }

            if (right - left + 1 == k) {
                maxi = max(maxi, sum);
            }

            right++;
        }

        return (double)maxi / k;
    }
};
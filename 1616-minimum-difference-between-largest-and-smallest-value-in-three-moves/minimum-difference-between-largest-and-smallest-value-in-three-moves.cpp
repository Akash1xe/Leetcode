
class Solution {
public:
    int minDifference(vector<int>& nums) {
        int n = nums.size();

        if (n <= 4)
            return 0;

        sort(nums.begin(), nums.end());

        int p1 = 0;
        int p2 = n - 1;

        int ans = INT_MAX;

        for (int i = 0; i <= 3; i++) {

            ans = min(ans, nums[p2 - (3 - i)] - nums[p1 + i]);
        }

        return ans;
    }
};


class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {

        vector<int> lis;

        int n = nums.size();

        for (int i = 0; i < n; i++) {

            if (lis.empty() || lis.back() < nums[i]) {
                lis.push_back(nums[i]);
            }
            else {

                auto it = lower_bound(lis.begin(), lis.end(), nums[i]);

                *it = nums[i];
            }
        }

        return lis.size();
    }
};

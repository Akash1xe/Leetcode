class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {

        unordered_set<int> st;

        int left = 0;

        int n = nums.size();

        for (int right = 0; right < n; right++) {

            if (st.find(nums[right]) != st.end()) {
                return true;
            }

            st.insert(nums[right]);

            if (right - left >= k) {
                st.erase(nums[left]);
                left++;
            }
        }

        return false ;
    }
};
class Solution {  
public:  
  
     long long atMost(vector<int>& nums, int k) {
        if (k < 0) return 0;

        unordered_map<int, int> freq;

        int left = 0;
        long long count = 0;

        for (int right = 0; right < nums.size(); right++) {
            freq[nums[right]]++;

            while (freq.size() > k) {
                freq[nums[left]]--;

                if (freq[nums[left]] == 0) {
                    freq.erase(nums[left]);
                }

                left++;
            }

            count += right - left + 1;
        }

        return count;
    }
  
    int subarraysWithKDistinct(vector<int>& nums, int k) {  
  
        // exactly k distinct = atMost(k) - atMost(k-1)
        return atMost(nums, k) - atMost(nums, k - 1);  
    }  
};
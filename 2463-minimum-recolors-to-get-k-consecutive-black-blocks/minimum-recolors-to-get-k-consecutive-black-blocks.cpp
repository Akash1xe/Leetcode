class Solution {
public:
    int minimumRecolors(string blocks, int k) {

        int left = 0;
        int blackCount = 0;
        int ans = INT_MAX;

        for (int right = 0; right < blocks.size(); right++) {

            if (blocks[right] == 'B') {
                blackCount++;
            }

            if (right - left + 1 > k) {
                if (blocks[left] == 'B') {
                    blackCount--;
                }
                left++;
            }

            if (right - left + 1 == k) {
                ans = min(ans, k - blackCount);
            }
        }

        return ans;
    }
};
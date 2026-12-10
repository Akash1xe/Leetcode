class Solution {
public:
    int maximizeWin(vector<int>& prizePositions, int k) {
        int n = prizePositions.size();

        vector<int> best(n + 1, 0);

        int left = 0;
        int ans = 0;

        for (int right = 0; right < n; right++) {
            while (prizePositions[right] - prizePositions[left] > k) {
                left++;
            }

            int count = right - left + 1;

            best[right + 1] = max(best[right], count);

            ans = max(ans, count + best[left]);
        }

        return ans;
    }
};
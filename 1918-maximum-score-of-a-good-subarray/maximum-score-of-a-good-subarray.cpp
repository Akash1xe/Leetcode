class Solution {
public:
    int maximumScore(vector<int>& nums, int k) {

        int n = nums.size();

        vector<int> pse(n, -1);
        vector<int> nse(n, n);

        stack<int> st;

        // Previous Smaller Element
        for (int i = 0; i < n; i++) {

            while (!st.empty() && nums[st.top()] >= nums[i]) {
                st.pop();
            }

            if (!st.empty()) {
                pse[i] = st.top();
            }

            st.push(i);
        }

        while (!st.empty()) {
            st.pop();
        }

        // Next Smaller Element
        for (int i = n - 1; i >= 0; i--) {

            while (!st.empty() && nums[st.top()] >= nums[i]) {
                st.pop();
            }

            if (!st.empty()) {
                nse[i] = st.top();
            }

            st.push(i);
        }

        int ans = 0;

        for (int i = 0; i < n; i++) {

            int left = pse[i] + 1;
            int right = nse[i] - 1;

            // Subarray must contain k
            if (left <= k && k <= right) {

                int len = right - left + 1;

                int score = nums[i] * len;

                ans = max(ans, score);
            }
        }

        return ans;
    }
};
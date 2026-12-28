class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        int n = arr.size();
        long long MOD = 1e9 + 7;

        vector<int> nse(n);
        vector<int> psee(n);

        stack<int> st;

        // Next Smaller Element (NSE)
        for (int i = n - 1; i >= 0; i--) {

            while (!st.empty() && arr[st.top()] >= arr[i]) {
                st.pop();
            }

            if (st.empty()) {
                nse[i] = n;
            } else {
                nse[i] = st.top();
            }

            st.push(i);
        }

        while (!st.empty()) {
            st.pop();
        }

        // Previous Smaller or Equal Element (PSEE)
        for (int i = 0; i < n; i++) {

            while (!st.empty() && arr[st.top()] > arr[i]) {
                st.pop();
            }

            if (st.empty()) {
                psee[i] = -1;
            } else {
                psee[i] = st.top();
            }

            st.push(i);
        }

        // Calculate contribution
        long long sum = 0;

        for (int i = 0; i < n; i++) {

            long long left = i - psee[i];
            long long right = nse[i] - i;

            long long freq = left * right;

            long long contribution = (freq * arr[i]) % MOD;

            sum = (sum + contribution) % MOD;
        }

        return sum;
    }
};
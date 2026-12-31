class Solution {
public:
    string removeDuplicates(string s, int k) {

        stack<pair<char, int>> st;

        for (int i = 0; i < s.length(); i++) {

            if (!st.empty() && st.top().first == s[i]) {

                st.top().second++;

                if (st.top().second == k) {
                    st.pop();
                }

            } else {
                st.push({s[i], 1});
            }
        }

        string ans = "";

        while (!st.empty()) {

            int freq = st.top().second;
            char ch = st.top().first;

            while (freq > 0) {
                ans.push_back(ch);
                freq--;
            }

            st.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};
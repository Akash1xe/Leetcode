class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char, int> need, window;

        for (char ch : t) {
            need[ch]++;
        }

        int required = need.size();
        int formed = 0;

        int left = 0;
        int start = 0;
        int mini = INT_MAX;

        for (int right = 0; right < s.size(); right++) {
            char ch = s[right];
            window[ch]++;

            if (need.count(ch) && window[ch] == need[ch]) {
                formed++;
            }

            while (formed == required) {
                if (right - left + 1 < mini) {
                    mini = right - left + 1;
                    start = left;
                }

                char removed = s[left];

                if (need.count(removed) && window[removed] == need[removed]) {
                    formed--;
                }

                window[removed]--;
                left++;
            }
        }

        return mini == INT_MAX ? "" : s.substr(start, mini);
    }
};
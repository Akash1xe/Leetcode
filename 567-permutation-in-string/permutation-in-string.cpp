
class Solution {
public:
    bool checkInclusion(string s1, string s2) {

        int left = 0;
        int right = 0;

        int n = s1.length();
        int m = s2.length();

        if (n > m) return false;

        vector<int> freq(26, 0);

        for (char &ch : s1) {
            freq[ch - 'a']++;
        }

        while (right < m) {

            freq[s2[right] - 'a']--;

            if (right - left + 1 > n) {

                freq[s2[left] - 'a']++;

                left++;
            }

            if (right - left + 1 == n &&
                freq == vector<int>(26, 0)) {
                return true;
            }

            right++;
        }

        return false;
    }
};

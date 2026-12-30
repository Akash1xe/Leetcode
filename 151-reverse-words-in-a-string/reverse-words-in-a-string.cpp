class Solution {
public:
    // Helper function to reverse characters from index left to right
    void reverseRange(string& s, int left, int right) {

        while (left < right) {
            swap(s[left], s[right]);
            left++;
            right--;
        }
    }

    string reverseWords(string s) {

        reverse(s.begin(), s.end());

        int n = s.length();

        int left = 0;
        int right = 0;
        int i = 0;

        while (i < n) {

            while (i < n && s[i] == ' ') {
                i++;
            }

            if (i == n) {
                break;
            }

            while (i < n && s[i] != ' ') {
                s[right] = s[i];
                i++;
                right++;
            }

            reverseRange(s, left, right - 1);

            s[right] = ' ';
            right++;

            left = right;
        }

        if (right > 0) {
            s.resize(right - 1);
        }

        return s;
    }
};
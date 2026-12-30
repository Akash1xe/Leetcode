class Solution {
public:

    bool isVowel(char ch) {

        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
            ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
            return true;
        }

        return false;
    }

    string reverseVowels(string s) {

        int start = 0;
        int end = s.length() - 1;

        while (start < end) {

            while (start < end && !isVowel(s[start])) {
                start++;
            }

            while (start < end && !isVowel(s[end])) {
                end--;
            }

            char temp = s[start];
            s[start] = s[end];
            s[end] = temp;

            start++;
            end--;
        }

        return s;
    }
};
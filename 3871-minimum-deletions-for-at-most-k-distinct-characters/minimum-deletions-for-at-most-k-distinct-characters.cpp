class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);

        for (char ch : s) {
            freq[ch - 'a']++;
        }

        vector<int> arr;

        for (int i = 0; i < 26; i++) {
            if (freq[i] > 0) {
                arr.push_back(freq[i]);
            }
        }

        sort(arr.begin(), arr.end());

        int deletions = 0;
        int distinct = arr.size();

        for (int i = 0; distinct > k; i++) {
            deletions += arr[i];
            distinct--;
        }

        return deletions;
    }
};
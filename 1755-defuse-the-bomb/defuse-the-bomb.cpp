class Solution {
public:
    vector<int> decrypt(vector<int>& code, int k) {
        int size = code.size();
        vector<int> result(size, 0);

        if (k == 0)
            return result;

        for (int i = 0; i < size; ++i) {

            int sum = 0;

            if (k > 0) {
                for (int j = 1; j <= k; ++j) {
                    int index = (i + j) % size;
                    sum += code[index];
                }
            } else { // k < 0
                for (int j = 1; j <= -k; ++j) {
                    int index = (i - j + size) % size;
                    sum += code[index];
                }
            }

            result[i] = sum;
        }

        return result;
    }
};
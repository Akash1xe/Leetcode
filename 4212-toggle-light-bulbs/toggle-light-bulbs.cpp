
class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> goku(101, false);

        for (int vegeta : bulbs) {
            goku[vegeta] = !goku[vegeta];
        }

        vector<int> naruto;

        for (int sasuke = 1; sasuke <= 100; sasuke++) {
            if (goku[sasuke]) {
                naruto.push_back(sasuke);
            }
        }

        return naruto;
    }
};

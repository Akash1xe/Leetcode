class Solution {
public:
    bool wordPattern(string pattern, string s) {

        stringstream ss(s);
        vector<string> words;
        string word;

        while (ss >> word) {
            words.push_back(word);
        }

        if (pattern.length() != words.size())
            return false;

        unordered_map<char, string> mapPtoW; // pattern char -> word
        unordered_map<string, char> mapWtoP; // word -> pattern char

        for (int i = 0; i < pattern.length(); i++) {

            char p = pattern[i];
            string w = words[i];

            if (mapPtoW.find(p) == mapPtoW.end()) {
                mapPtoW[p] = w;
            } else if (mapPtoW[p] != w) {
                return false;
            }

            if (mapWtoP.find(w) == mapWtoP.end()) {
                mapWtoP[w] = p;
            } else if (mapWtoP[w] != p) {
                return false;
            }
        }

        return true;
    }
};
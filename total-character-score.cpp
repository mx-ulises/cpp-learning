class Solution {
private:
    int getCharCount(unordered_map<char, int>& charCount, string& word) {
        for (char c : word) {
            charCount[c]++;
        }
    }

    int getMaximumPossibleScore(int count, int limit) {
        return min(count, limit);
    }

public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        unordered_map<char, int> charCount;
        getCharCount(charCount, word);
        int score = 0;
        for (int i = 0; i < chars.size(); i++) {
            char c = chars[i];
            score += getMaximumPossibleScore(charCount[c], limits[i]);
        }
        return score;
    }
};

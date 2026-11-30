class Solution {
private:
    int checkAndUpdateCurrentSequence(int currentSequence, char c, char token) {
        if (c != token) return 0;
        return currentSequence + 1;
    }

    int longestSequenceOf(string s, char token) {
        int longestSequence = 0;
        int currentSequence = 0;
        for (char c : s) {
            currentSequence = checkAndUpdateCurrentSequence(currentSequence, c, token);
            longestSequence = max(longestSequence, currentSequence);
        }
        return longestSequence;
    }

public:
    bool checkZeroOnes(string s) {
        return longestSequenceOf(s, '0') < longestSequenceOf(s, '1');
    }
};

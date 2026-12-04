class Solution {
private:
    void fillFrequencies(string& word, vector<int>& freqs, int ammount) {
        for (char c : word) {
            freqs[c - 'a'] += ammount;
        }
    }

    bool checkEquivalence(vector<int>& freqs, int ammount) {
        for (int freq : freqs) {
            if (ammount < abs(freq)) return false;
        }
        return true;
    }

public:
    bool checkAlmostEquivalent(string word1, string word2) {
        vector<int> freqs(26);
        fillFrequencies(word1, freqs, 1);
        fillFrequencies(word2, freqs, -1);
        return checkEquivalence(freqs, 3);
    }
};

class Solution {
private:
    bool isVowel(char c) {
        switch (c) {
            case 'a': return true;
            case 'e': return true;
            case 'i': return true;
            case 'o': return true;
            case 'u': return true;
        }
        return false;
    }

public:
    bool doesAliceWin(string s) {
        for (char c : s) {
            if (isVowel(c)) return true;
        }
        return false;
    }
};

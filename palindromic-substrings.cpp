class Solution {
private:
    bool areValidBoundaries(string& s, int left, int right) {
        return 0 <= left && right < s.size();
    }

    int extendPalindromes(string& s, int left, int right) {
        int panlindromicSubstring = 0;
        while (areValidBoundaries(s, left, right) && s[left] == s[right]) {
            left--;
            right++;
            panlindromicSubstring++;
        }
        return panlindromicSubstring;
    }

    int getPalindromicSubstrings(string&s, bool even) {
        int panlindromicSubstring = 0;
        for (int i = even; i < s.size(); i++) {
            panlindromicSubstring += extendPalindromes(s, i - even, i);
        }
        return panlindromicSubstring;
    }

    int oddPalindromicSubstrings(string& s) {
        return getPalindromicSubstrings(s, false);
    }

    int evenPalindromicSubstrings(string s) {
        return getPalindromicSubstrings(s, true);
    }

public:
    int countSubstrings(string s) {
        int panlindromicSubstrings = 0;
        panlindromicSubstrings += oddPalindromicSubstrings(s);
        panlindromicSubstrings += evenPalindromicSubstrings(s);
        return panlindromicSubstrings;
    }
};

class Solution {
private:
    char getMaxHourFirstTerm(char a, char b) {
        if (a != '?') return a;
        if (b <= '1' || b == '?') return '1';
        return '0';
    }

    char getMaxHourSecondTerm(char a, char b) {
        if (b != '?') return b;
        if (a == '1') return '1';
        return '9';
    }

    char getMaxMinutesTerm(char a, char maximal) {
        if (a == '?') return maximal;
        return a;
    }

public:
    string findLatestTime(string s) {
        s[0] = getMaxHourFirstTerm(s[0], s[1]);
        s[1] = getMaxHourSecondTerm(s[0], s[1]);
        s[3] = getMaxMinutesTerm(s[3], '5');
        s[4] = getMaxMinutesTerm(s[4], '9');
        return s;
    }
};

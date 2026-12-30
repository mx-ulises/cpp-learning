class Solution {
private:
    bool isValid(string& s, int i, int k) {
        if (i == 0) return true;
        if (k < i) return false;
        return s[i - 1] == '0';
    }

    void fillValidStrings(vector<string>& validStrings, int n, int k, string& s, int i) {
        if (i == s.size()) {
            validStrings.push_back(s);
            return;
        }
        if (isValid(s, i, k)) {
            s[i] = '1';
            fillValidStrings(validStrings, n, k - i, s, i + 1);
        }
        s[i] = '0';
        fillValidStrings(validStrings, n, k, s, i + 1);
    }

public:
    vector<string> generateValidStrings(int n, int k) {
        vector<string> validStrings;
        string s(n, '0');
        fillValidStrings(validStrings, n, k, s, 0);
        return validStrings;
    }
};

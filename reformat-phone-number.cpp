class Solution {
private:
    bool isDigit(char c) {
        return '0' <= c && c <= '9';
    }

    void fillDigits(vector<int>& digits, string& number) {
        for (int c : number) {
            if (isDigit(c)) digits.push_back(c);
        }
    }

    int addBlockWithSeparator(string& output, vector<int>& digits, int start, int size) {
        int limit = min(start + size, int(digits.size()));
        for (int i = start; i < limit; i++) {
            output += digits[i];
        }
        output += "-";
        return limit;
    }

    void addRemaining(string& output, vector<int>& digits, int start) {
        while(start < digits.size()) {
            output += digits[start];
            start++;
        }
    }

public:
    string reformatNumber(string number) {
        vector<int> digits;
        fillDigits(digits, number);
        string output = "";
        int i = 0;
        while ((i + 4) < digits.size()) {
            i = addBlockWithSeparator(output, digits, i, 3);
        }
        if ((i + 4) == digits.size()) {
            i = addBlockWithSeparator(output, digits, i, 2);
        }
        addRemaining(output, digits, i);
        return output;
    }
};

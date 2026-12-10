class Solution {
private:
    string getDerivated(string s) {
        stack<char> d;
        for (char c : s) {
            if (c == '#') {
                if (0 < d.size()) d.pop();
            }
            else d.push(c);
        }
        string derivated = "";
        while (0 < d.size()) {
            derivated += d.top();
            d.pop();
        }
        return derivated;
    }

public:
    bool backspaceCompare(string s, string t) {
        string derivatedS = getDerivated(s);
        string derivatedT = getDerivated(t);
        return derivatedS == derivatedT;
    }
};

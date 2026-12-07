class Solution {
public:
    bool repeatedSubstringPattern(string s) {
        int n = s.size();
        string composed = s.substr(1, n - 1) + s.substr(0, n - 1);
        return composed.find(s) != string::npos;
    }
};

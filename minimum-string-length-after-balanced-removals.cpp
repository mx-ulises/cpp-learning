class Solution {
public:
    int minLengthAfterRemovals(string s) {
        int balance = 0;
        for (auto c : s) {
            if (c == 'a') balance++;
            else balance--;
        }
        return abs(balance);
    }
};

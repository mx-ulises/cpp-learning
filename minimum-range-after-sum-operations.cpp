class Solution {
    int max3(int a, int b, int c) {
        return max(max(a, b), c);
    }

    int min3(int a, int b, int c) {
        return min(min(a, b), c);
    }

    int getRange(int a, int b, int c) {
        return max3(a, b, c) - min3(a, b, c);
    }

    int getRangeWithOp(int a, int b) {
        return getRange(a + b, a, b);
    }

public:
    int minRange(int a, int b, int c) {
        int candidate = getRange(a, b, c);
        candidate = min(candidate, getRangeWithOp(a, b));
        candidate = min(candidate, getRangeWithOp(a, c));
        candidate = min(candidate, getRangeWithOp(b, c));
        return candidate;
    }
};

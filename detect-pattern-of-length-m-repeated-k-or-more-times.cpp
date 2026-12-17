class Solution {
private:
    bool getPatternStartingFrom(vector<int>& arr, int m, int totalSize, int start) {
        for (int i = 0; i < totalSize; i++) {
            int j = i % m;
            if (arr[start + j] != arr[start + i]) return false;
        }
        return true;
    } 

public:
    bool containsPattern(vector<int>& arr, int m, int k) {
        int totalSize = m * k;
        int itemsToCheck = arr.size() - totalSize + 1;
        for (int i = 0; i < itemsToCheck; i++) {
            if (getPatternStartingFrom(arr, m, totalSize, i)) return true;
        }
        return false;
    }
};

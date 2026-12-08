class Solution {
private:
    void fillUniqueNums(vector<int>& nums, unordered_set<int>& uniqueNums) {
        for (int num : nums) {
            uniqueNums.insert(num);
        }
    }

    int mirrorNum(int num) {
        int mirror = 0;
        while (0 < num) {
            mirror = (10 * mirror) + (num % 10);
            num /= 10;
        }
        return mirror;
    }

public:
    int findMirrorException(vector<int>& nums) {
        unordered_set<int> uniqueNums;
        fillUniqueNums(nums, uniqueNums);
        for (int num : nums) {
            if (uniqueNums.count(mirrorNum(num)) == 0) return num;
        }
        return -1;
    }
};

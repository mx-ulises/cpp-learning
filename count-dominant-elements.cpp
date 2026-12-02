class Solution {
private:
    bool isValidNeighbor(vector<int>& nums, int i) {
        return 0 <= i && i < nums.size();
    }

    int getNeighborValue(vector<int>& nums, int i) {
        if (isValidNeighbor(nums, i)) return nums[i];
        return 0;
    }

    bool isDominant(vector<int>& nums, int i) {
        int element = nums[i];
        int neighborSum = getNeighborValue(nums, i - 1) + getNeighborValue(nums, i + 1);
        int neighborCount = isValidNeighbor(nums, i - 1) + isValidNeighbor(nums, i + 1);
        return neighborSum <= (element * neighborCount);
    }

public:
    int countDominantElements(vector<int>& nums) {
        int dominantElements = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (isDominant(nums, i)) dominantElements++;
        }
        return dominantElements;
    }
};

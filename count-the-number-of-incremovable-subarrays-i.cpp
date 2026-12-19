class Solution {
private:

    int getValue(vector<int>& nums, int i) {
        if (i < 0) return 0;
        if (i == nums.size()) return 51;
        return nums[i];
    }

    int getIndex(int left, int right) {
        return 100 * left + right;
    }

    bool alreadyExplored(int left, int right, unordered_map<int, bool>& visited) {
        return visited[getIndex(left, right)];
    }


    bool isValidSequence(vector<int>& nums, int left, int right) {
        return getValue(nums, left) < getValue(nums, right);
    }

    int getCount(vector<int>& nums, int left, int right, unordered_map<int, bool>& visited) {
        if (alreadyExplored(left, right, visited)) return 0;
        visited[getIndex(left, right)] = true;
        if (right < left) return 0;
        int count = 1;
        if (isValidSequence(nums, left - 1, left) && isValidSequence(nums, left, right + 1))
            count += getCount(nums, left + 1, right, visited);
        if (isValidSequence(nums, right, right + 1) && isValidSequence(nums, left - 1, right))
            count += getCount(nums, left, right - 1, visited);
        return count;
    }

public:
    int incremovableSubarrayCount(vector<int>& nums) {
        unordered_map<int, bool> visited;
        return getCount(nums, 0, nums.size() - 1, visited);
    }
};

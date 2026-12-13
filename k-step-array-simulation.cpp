class Solution {
private:
    int getIncrement(vector<int>& nums, int i) {
        if (i > 0 && nums[i] > nums[i - 1]) return 1;
        return 0;
    }

    int getDecrement(vector<int>& nums, int i) {
        if (i < (nums.size() - 1) && nums[i] <= nums[i + 1]) return 1;
        return 0;
    }

    void getChanges(vector<int>& changes, vector<int>& nums) {
        for (int i = 0; i < nums.size(); i++) {
            changes[i] = getIncrement(nums, i) - getDecrement(nums, i);
        }
    }

    void applyChanges(vector<int>& changes, vector<int>& nums) {
        for (int i = 0; i < nums.size(); i++) {
            nums[i] += changes[i];
        }
    }

public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        vector<int> changes(nums.size());
        for (int i = 0; i < k; i++) {
            getChanges(changes, nums);
            applyChanges(changes, nums);
        }
        return nums;
    }
};

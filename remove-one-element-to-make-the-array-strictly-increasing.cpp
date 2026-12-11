class Solution {
private:
    bool canInsert(stack<int>& s, int num) {
        return s.size() == 0 || s.top() < num;
    }

    bool canBeIncreasingByRemovingFromStack(vector<int>& nums) {
        stack<int> s;
        int discarded = 0;
        for (int num : nums) {
            while (!canInsert(s, num)) {
                s.pop();
                discarded++;
                if (discarded == 2) return false;
            }
            s.push(num);
        }
        return true;
    }

    bool canBeIncreasingByDiscardingPush(vector<int>& nums) {
        stack<int> s;
        int discarded = 0;
        for (int num : nums) {
            if (!canInsert(s, num)) {
                discarded++;
                if (discarded == 2) return false;
            } else {
                s.push(num);
            }
        }
        return true;
    }

public:
    bool canBeIncreasing(vector<int>& nums) {
        return canBeIncreasingByRemovingFromStack(nums) || canBeIncreasingByDiscardingPush(nums);
    }
};

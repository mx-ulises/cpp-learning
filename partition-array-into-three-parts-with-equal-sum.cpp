class Solution {
private:
    int getFinalAccumulator(vector<int>& arr) {
        return arr[arr.size() - 1];
    }

    bool itHasValidAccumulator(vector<int>& arr) {
        return (getFinalAccumulator(arr) % 3) == 0;
    }

    bool itFollowTheSequence(vector<int>& arr) {
        int segmentSum = getFinalAccumulator(arr) / 3;
        bool firstSegmentFound = false;
        for (int i = 0; i < (arr.size() - 1); i++) {
            if (firstSegmentFound == false && arr[i] == segmentSum) {
                firstSegmentFound = true;
            } else if (firstSegmentFound == true && arr[i] == (2 * segmentSum)) {
                return true;
            }
        }
        return false;
    }

public:
    bool canThreePartsEqualSum(vector<int>& arr) {
        for (int i = 1; i < arr.size(); i++) {
            arr[i] += arr[i - 1];
        }
        return itHasValidAccumulator(arr) && itFollowTheSequence(arr);
    }
};

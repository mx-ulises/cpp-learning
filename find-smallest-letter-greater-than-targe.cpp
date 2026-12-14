class Solution {
public:
    char nextGreatestLetter(vector<char>& letters, char target) {
        int left = 0, right = letters.size() - 1, mid = 0;
        target++;
        while (left <= right) {
            mid = (left + right) / 2;
            if (letters[mid] == target) return letters[mid];
            if (letters[mid] < target) left = mid + 1;
            if (target < letters[mid]) right = mid - 1;
        }
        return letters[left % letters.size()];
    }
};

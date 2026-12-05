class Solution {
public:
    int maxDistance(vector<int>& colors) {
        int maximalDistance = 0;
        for (int i = 0; i < colors.size(); i++) {
            int j = colors.size() - 1;
            while (maximalDistance < (j - i)) {
                if (colors[i] != colors[j]) {
                    maximalDistance = j - i;
                }
                j--;
            }
        }
        return maximalDistance;
    }
};

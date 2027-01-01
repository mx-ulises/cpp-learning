class Solution {
private:
    bool isInBoundaries(vector<vector<int>>& grid, int i) {
        return 0 <= i && i < grid[0].size();
    }

    bool validMove(vector<vector<int>>& grid, int i, int j) {
        int neighboor = i + grid[j][i];
        return isInBoundaries(grid, neighboor) && grid[j][i] == grid[j][neighboor];
    } 

    int testColumn(vector<vector<int>>& grid, int i) {
        int m = grid.size(), j = 0;
        while (j < m && validMove(grid, i, j)) {
            i += grid[j][i];
            j++;
        }
        if (j == m) return i;
        return -1;
    }

public:
    vector<int> findBall(vector<vector<int>>& grid) {
        int n = grid[0].size();
        vector<int> output(n);
        for (int i = 0; i < n; i++) {
            output[i] = testColumn(grid, i);
        }
        return output;
    }
};

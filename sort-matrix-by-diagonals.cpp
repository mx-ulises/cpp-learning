class Solution {
private:
    void getDiagonal(vector<vector<int>>&grid, vector<int>& diagonal, int i, int j) {
        while (i < grid.size() && j < grid.size()) {
            diagonal.push_back(grid[i][j]);
            i++;
            j++;
        }
    }

    void fillDiagonalArray(vector<vector<int>>& grid, vector<vector<int>>& diagonalArray) {
        for (int i = 0; i < grid.size(); i++) {
            vector<int> diagonal;
            getDiagonal(grid, diagonal, i, 0);
            diagonalArray.push_back(diagonal);
        }
        for (int i = 1; i < grid.size(); i++) {
            vector<int> diagonal;
            getDiagonal(grid, diagonal, 0, i);
            diagonalArray.push_back(diagonal);
        }
    }

    void sortArrays(vector<vector<int>>& diagonalArray) {
        for (auto& diagonal : diagonalArray) {
            sort(diagonal.begin(), diagonal.end());
        }
    }

    int parity(int x) {
        return x & 1;
    }

    void fillDiagonal(vector<vector<int>>&grid, vector<int>& diagonal, int i, int j) {
        if (j <= i) reverse(diagonal.begin(), diagonal.end());
        for(int num : diagonal) {
            grid[i][j] = num;
            i++;
            j++;
        }
    }

    void fillGrid(vector<vector<int>>& grid, vector<vector<int>>& diagonalArray) {
        for (int i = 0; i < grid.size(); i++) {
            fillDiagonal(grid, diagonalArray[i], i, 0);
        }
        for (int i = 1; i < grid.size(); i++) {
            fillDiagonal(grid, diagonalArray[grid.size() + i - 1], 0, i);
        }
    }

public:
    vector<vector<int>> sortMatrix(vector<vector<int>>& grid) {
        vector<vector<int>> diagonalArray;
        fillDiagonalArray(grid, diagonalArray);
        sortArrays(diagonalArray);
        fillGrid(grid, diagonalArray);
        return grid;
    }
};

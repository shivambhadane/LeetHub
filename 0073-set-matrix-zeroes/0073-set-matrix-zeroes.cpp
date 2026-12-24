#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int rows = matrix.size();

        if (rows == 0) {
            return;
        }

        int cols = matrix[0].size();
        vector<vector<int>> original = matrix;

        for (int row = 0; row < rows; row++) {
            for (int col = 0; col < cols; col++) {
                if (original[row][col] == 0) {
                    for (int c = 0; c < cols; c++) {
                        matrix[row][c] = 0;
                    }

                    for (int r = 0; r < rows; r++) {
                        matrix[r][col] = 0;
                    }
                }
            }
        }
    }
};

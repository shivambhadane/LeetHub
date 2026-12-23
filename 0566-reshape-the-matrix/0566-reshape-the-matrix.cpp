
class Solution {
public:
    vector<vector<int>> matrixReshape(vector<vector<int>>& mat, int r, int c) {

        int n = mat.size();
        int m = mat[0].size();

        vector<int> temp;

        int k = 0;

        // Step 1: Flatten the matrix
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {

                temp.push_back(mat[i][j]);
                k++;

            }
        }

        // Check whether reshape is possible
        if(n * m != r * c) {
            return mat;
        }

        // Step 2: Create new matrix
        vector<vector<int>> ans(r, vector<int>(c));

        int a = 0;

        for(int i = 0; i < r; i++) {
            for(int j = 0; j < c; j++) {

                ans[i][j] = temp[a];
                a++;

            }
        }

        return ans;
    }
};

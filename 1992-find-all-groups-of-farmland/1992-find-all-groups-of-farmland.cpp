class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int rows = land.size();
        int cols = land[0].size();
        vector<vector<int>> ans;

        for (int top = 0; top < rows; ++top) {
            for (int left = 0; left < cols; ++left) {
                if (land[top][left] == 1) {
                    int bottom = top;
                    int right = left;

                    while (bottom + 1 < rows && land[bottom + 1][left] == 1) {
                        ++bottom;
                    }
                    while (right + 1 < cols && land[top][right + 1] == 1) {
                        ++right;
                    }

                    for (int row = top; row <= bottom; ++row) {
                        for (int col = left; col <= right; ++col) {
                            land[row][col] = 0;
                        }
                    }

                    ans.push_back({top, left, bottom, right});
                }
            }
        }

        return ans;
    }
};
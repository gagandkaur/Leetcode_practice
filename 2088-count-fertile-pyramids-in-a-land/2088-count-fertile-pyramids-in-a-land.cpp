class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();
        int count = 0;

        for (int row = 0; row < rows; row++) {
            for (int col = 0; col < cols; col++) {
                // Apex must be fertile (1)
                if (grid[row][col] == 0) continue;

                // 1. Normal pyramids (expanding downward)
                int sc = col - 1;
                int endc = col + 1;
                for (int sr = row + 1; sr < rows; sr++) {
                    if (sc < 0 || endc >= cols) break;

                    bool valid = true;
                    for (int k = sc; k <= endc; k++) {
                        if (grid[sr][k] == 0) {
                            valid = false;
                            break;
                        }
                    }

                    if (!valid) break;
                    count++;
                    sc--;
                    endc++;
                }

                // 2. Inverse pyramids (expanding upward)
                sc = col - 1;
                endc = col + 1;
                for (int sr = row - 1; sr >= 0; sr--) {
                    if (sc < 0 || endc >= cols) break;

                    bool valid = true;
                    for (int k = sc; k <= endc; k++) {
                        if (grid[sr][k] == 0) {
                            valid = false;
                            break;
                        }
                    }

                    if (!valid) break;
                    count++;
                    sc--;
                    endc++;
                }
            }
        }

        return count;
    }
}; 
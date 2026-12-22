class Solution {
public:
    int islandPerimeter(vector<vector<int>>& grid) { // t.c - 0(m*n), s.c -0(1)
        int perimeter = 0;
        int m = grid.size();
        int n = grid[0].size();

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if (grid[i][j] == 1) {
                    perimeter += 4;

                    if (i > 0 && grid[i-1][j] == 1)
                        perimeter--;

                    if (i < m-1 && grid[i+1][j] == 1)
                        perimeter--;

                    if (j > 0 && grid[i][j-1] == 1)
                        perimeter--;

                    if (j < n-1 && grid[i][j+1] == 1)
                        perimeter--;
                }
            }
        }

        return perimeter;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
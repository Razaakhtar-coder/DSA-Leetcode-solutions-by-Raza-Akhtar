class Solution {
public:
    vector<vector<int>> directions{{1,1}, {0,1},{1,0},{0,-1},{-1,0},{-1, -1},{1, -1},{-1, 1}};
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        if(m == 0 || n == 0 || grid[0][0] != 0) // if the cell does not contains 0
        return -1;

        queue<pair<int, int>> q; // we always take queue in BFS
        q.push({0, 0});
        grid[0][0] = 1;

        auto isSafe = [&](int x, int y) { // use lambda safe function to identify that we should not move out of the grid
            return x>=0 && x<m && y>=0 && y<n;
        };
        int steps = 1;

        while(!q.empty()){
            int N = q.size();
            while(N--){
                auto curr = q.front();
                q.pop();

                int x = curr.first;
                int y = curr.second;

             if(x == m-1 && y == n-1)
                    return steps;

                for(auto dir:directions) { // taking the direction on grid so that we can identify our movement in the grid
                    int x_ = x + dir[0];
                    int y_ = y + dir[1];

                    if(isSafe(x_, y_) && grid[x_][y_] == 0) {
                        q.push({x_, y_}); // if the grid is safe than push the answer
                        grid[x_][y_] = 1; // mark it as visited or 1
                    }
                }
            }
            steps++; // movement continues
        }
        
        return -1;


    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna

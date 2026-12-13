class Solution {
public:
    void dfs(int i, vector<vector<int>>& adj, vector<bool>& vis){
        vis[i] = true;

        for(int j=0; j<adj[i].size(); j++){
            if(adj[i][j] == 1 && !vis[j]){
                dfs(j, adj, vis);
            }
        }
    }
 
    int findCircleNum(vector<vector<int>>& isConnected) { // t.c - 0(n*n), s.c - 0(n)-> recursive dfs stack
        int ans = 0;
        int n = isConnected.size();
        vector<bool> vis(n, false);

        for(int i=0; i<n; i++){
            if(!vis[i]){ // We check whether the current city has already been visited.
                dfs(i, isConnected, vis);
                ans++;
            }
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
class Solution {
public:
   bool isCycleDFS(vector<vector<int>>& adj, int u, vector<bool>& visited, vector<bool>& inRecursion){ // t.c - 0(V+E), same s.c
    visited[u] = true;
    inRecursion[u] = true;

    for(auto &v : adj[u]){
        if(visited[v] == false && isCycleDFS(adj, v, visited, inRecursion)){ //  //if not visited, then we check for cycle in DFS
            return true;
        }
        else if(inRecursion[v] == true){
            return true;
        }
    }
        inRecursion[u] = false;
         return false;
   }

    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int V = graph.size();
        vector<bool> visited(V, false);
        vector<bool> inRecursion(V, false);
        
        for(int i = 0; i<V; i++) { // if the nodes are unvisited than perfom dfs to make them visited
            if(!visited[i])
                isCycleDFS(graph, i, visited, inRecursion);
        }
        
        vector<int> safeNodes;
        for(int i = 0; i<V; i++) {
            if(!inRecursion[i])
                safeNodes.push_back(i); // return the safeNode i.e answer
        }
        
        return safeNodes;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
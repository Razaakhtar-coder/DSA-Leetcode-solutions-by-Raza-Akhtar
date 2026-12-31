class Solution {
public:
    int findCenter(vector<vector<int>>& edges) { // t.c - 0(1), same s.c
         vector<int> first = edges[0]; // {a, b}
         vector<int> second = edges[1]; // {c, a}

         if(first[0] == second[0] || first[0] == second[1]){ // if first node is equal to second node of first element or first node is equal to second node of second node.
            return first[0]; // first of first node
         }
         return first[1]; // first ki second node
 }
};
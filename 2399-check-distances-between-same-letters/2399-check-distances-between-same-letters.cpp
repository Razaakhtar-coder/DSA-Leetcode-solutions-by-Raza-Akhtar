class Solution {
public:
    bool checkDistances(string s, vector<int>& distance) { // t.c - 0(n), s.c - 0(1)
        vector<int> first(26, -1);

        for (int i = 0; i < s.size(); i++) {
            int idx = s[i] - 'a';

            if (first[idx] == -1) {
                first[idx] = i;
            }
            else {
                int dist = i - first[idx] - 1;

                if (dist != distance[idx]) {
                    return false;
                }
            }
        }

        return true;
    }
};
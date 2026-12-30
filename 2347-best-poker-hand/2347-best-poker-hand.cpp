class Solution {
public:
    string bestHand(vector<int>& ranks, vector<char>& suits) { // t.c - 0(1), same s.c also
        // Check Flush
        bool same = true;

        for (int i = 1; i < 5; i++) {
            if (suits[i] != suits[0]) {
                same = false;
                break;
            }
        }

        if (same) return "Flush";

        // Count ranks
        unordered_map<int, int> mp;

        for (int num : ranks) {
            mp[num]++;
        }

        int maxi = 0;

        for (auto it : mp) {
            maxi = max(maxi, it.second);
        }

        if (maxi >= 3) return "Three of a Kind";
        if (maxi >= 2) return "Pair";

        return "High Card";
    }
};
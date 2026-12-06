class Solution {
public:
    vector<int> numberOfPairs(vector<int>& nums) { // t.c - 0(n), s.c - 0(n)
        unordered_map<int, int> mp;

        for (int num : nums) {
            mp[num]++;
        }

        int pairs = 0;
        int leftovers = 0;

        for (auto it : mp) {
            pairs += it.second / 2; // 2/2 = 1
            leftovers += it.second % 2; // 2%2 = 0
        }

        return {pairs, leftovers};
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
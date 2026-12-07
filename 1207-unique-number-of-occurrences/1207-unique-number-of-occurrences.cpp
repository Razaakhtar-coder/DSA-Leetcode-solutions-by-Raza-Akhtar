class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        unordered_map<int, int> mp;

        for (int num : arr) {
            mp[num]++;
        }

        unordered_set<int> st;

        for (auto it : mp) {
            if (st.find(it.second) != st.end()) { // t.c - 0(n)
                return false;
            }

            st.insert(it.second);
        }

        return true;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
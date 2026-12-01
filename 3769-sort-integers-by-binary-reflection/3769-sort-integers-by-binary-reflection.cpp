class Solution {
public:
    int reflect(int x) { // t.c - 0(nlogn + nlogm), s.c - 0(n)
        int result = 0;

        while (x > 0) {
            result = result * 2 + (x & 1); // x & 1 extracts the last binary bit of x. result * 2 shifts the existing result one position to the left. We add the extracted bit to the result.
            x /= 2; // Removes the last binary bit of x
        }

        return result;
    }

    vector<int> sortByReflection(vector<int>& nums) {
        vector<pair<int, int>> v;

        for (int num : nums) {
            v.push_back({reflect(num), num});
        }

        sort(v.begin(), v.end());

        vector<int> ans;

        for (auto p : v) {
            ans.push_back(p.second);
        }

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
class Solution {
public:
    int findPoisonedDuration(vector<int>& timeSeries, int duration) { // t.c- 0(n), s.c- 0(1)
        int ans = 0;
        int n = timeSeries.size();

        for (int i = 0; i < n - 1; i++) {
            int gap = timeSeries[i + 1] - timeSeries[i];

            ans += min(duration, gap);
        }

        if (n > 0) {
            ans += duration;
        }

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
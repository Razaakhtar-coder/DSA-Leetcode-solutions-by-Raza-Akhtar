class Solution {
public:
    int hammingWeight(int n) { // t.c - 0(1), same s.c
        int count = 0;

        while (n != 0) {
            if (n & 1) {
                count++;
            }

            n = n >> 1;
        }

        return count;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
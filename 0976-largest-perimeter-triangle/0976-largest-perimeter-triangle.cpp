class Solution {
public:
    int largestPerimeter(vector<int>& nums) { // t.c - 0(nlogn), s.c - 0(logn)
        sort(nums.begin(), nums.end(), greater<int>());

        for (int i = 0; i < nums.size() - 2; i++) {
            int a = nums[i];
            int b = nums[i + 1];
            int c = nums[i + 2];

            if (b + c > a) {
                return a + b + c;
            }
        }

        return 0;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
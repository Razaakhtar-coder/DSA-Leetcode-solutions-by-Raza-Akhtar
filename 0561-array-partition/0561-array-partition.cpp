class Solution {
public:
    int arrayPairSum(vector<int>& nums) { // t.c - 0(nlogn), s.c - 0(1)
        sort(nums.begin(), nums.end());

        int sum = 0;

        for (int i = 0; i < nums.size(); i += 2) { // Pair 1: nums[0] and nums[1] → add nums[0]. Pair 2: nums[2] and nums[3] → add nums[2].
            sum += nums[i];
        }

        return sum;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
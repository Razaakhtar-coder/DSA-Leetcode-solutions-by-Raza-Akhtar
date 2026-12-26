class Solution {
public:
    int findShortestSubArray(vector<int>& nums) { // t.c - 0(n), same s.c
        unordered_map<int, int> freq;
        unordered_map<int, int> first; //first idx of each number
        unordered_map<int, int> last; //last idx of each number

        int degree = 0;

        for (int i = 0; i < nums.size(); i++) {
            int num = nums[i];

            freq[num]++;

            if (first.find(num) == first.end()) {
                first[num] = i; // increase freq
            }

            last[num] = i; // store freq

            degree = max(degree, freq[num]); // find degree
        }

        int ans = nums.size();

        for (auto it : freq) {
            int num = it.first;

            if (it.second == degree) {
                int len = last[num] - first[num] + 1; // find shortest length
                ans = min(ans, len);
            }
        }

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
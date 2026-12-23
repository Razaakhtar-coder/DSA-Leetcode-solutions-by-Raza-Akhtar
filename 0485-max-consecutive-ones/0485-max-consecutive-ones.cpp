class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) { // t.c - 0(n), s.c - 0(1)
        int n = nums.size();
        int count = 0;
        int maxCount = 0;

        for(int i=0; i<n; i++){
                if(nums[i] == 1){
                    count++;
                }
                else{
                    count = 0;
                }
             maxCount = max(maxCount, count);
        }
        return maxCount;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
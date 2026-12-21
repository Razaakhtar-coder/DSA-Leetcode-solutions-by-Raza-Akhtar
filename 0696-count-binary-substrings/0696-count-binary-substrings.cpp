class Solution {
public:
    int countBinarySubstrings(string s) {
        int n = s.size();
        int ans = 0;

        int prevCount = 0; // prev start from 0 
        int currCount = 1; // curr start from 1

        for(int i=1; i<n; i++){
            if(s[i] == s[i-1]){
            currCount++;
            }
            else{
                ans += min(prevCount, currCount);
                prevCount = currCount; // prev becomes curr by moving forward
                currCount = 1; // moved to a new character
            }
            
        }
        return ans + min(prevCount, currCount);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
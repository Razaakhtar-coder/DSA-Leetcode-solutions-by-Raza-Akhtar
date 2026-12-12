class Solution {
public:
    int longestPalindrome(string s) { // t.c - 0(n + 128)-> 0(n), s.c - 0(1)
        int freq[128] = {0}; // count character frequencies

        for (char ch : s) {
            freq[ch]++;
        }

        int ans = 0;
        bool oddFound = false;

        for (int i = 0; i < 128; i++) {
            ans += (freq[i] / 2) * 2; // add pairs to the palindrome

            if (freq[i] % 2 != 0) { // Check whether an odd frequency exists
                oddFound = true;
            }
        }

        if (oddFound) {
            ans++;
        }

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
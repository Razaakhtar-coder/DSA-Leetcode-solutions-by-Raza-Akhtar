class Solution {
public:
    int romanToInt(string s) { // t.c - 0(n), s.c - 0(1)
        int ans = 0;

        for (int i = 0; i < s.size(); i++) {
            int val = 0;

            if (s[i] == 'I') val = 1;
            else if (s[i] == 'V') val = 5;
            else if (s[i] == 'X') val = 10;
            else if (s[i] == 'L') val = 50;
            else if (s[i] == 'C') val = 100;
            else if (s[i] == 'D') val = 500;
            else if (s[i] == 'M') val = 1000;

            if (i + 1 < s.size() && val < getValue(s[i + 1])) {
                ans -= val; // current value is smaller than the next value than substract
            }
            else {
                ans += val; // Current value greater than or equal to next value than add
            }
        }

        return ans; 
        // Example: IV
 //- I = 1, next V = 5 → subtract 1.
 //- V = 5 → add 5.
 //- Answer = 4.
    }

    int getValue(char c) {
        if (c == 'I') return 1;
        if (c == 'V') return 5;
        if (c == 'X') return 10;
        if (c == 'L') return 50;
        if (c == 'C') return 100;
        if (c == 'D') return 500;
        return 1000;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
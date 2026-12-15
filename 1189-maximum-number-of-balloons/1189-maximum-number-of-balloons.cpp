class Solution {
public:
    int maxNumberOfBalloons(string text) { // t.c - 0(n), s.c - 0(1)
        int freq[26] = {0};

        for (char c : text) { // count the frequency of the characters
            freq[c - 'a']++;
        }

        freq['l' - 'a'] /= 2; // Divide the frequency of l and o by 2 because "balloon" needs two of each.
        freq['o' - 'a'] /= 2;

        return min({
            freq['b' - 'a'],
            freq['a' - 'a'],
            freq['l' - 'a'],
            freq['o' - 'a'],
            freq['n' - 'a']
        });
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
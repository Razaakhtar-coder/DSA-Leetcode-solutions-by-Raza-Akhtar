class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) { // t.c - 0(n + m), s.c - 0(1)

        int freq[26] = {0};

        for (char ch : magazine) { // Count characters in magazine
            freq[ch - 'a']++;
        }

        for (char ch : ransomNote) { // If the required character isn't available, return false. Otherwise, use one occurrence.

            if (freq[ch - 'a'] == 0) {
                return false;
            }

            freq[ch - 'a']--;
        }

        return true;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
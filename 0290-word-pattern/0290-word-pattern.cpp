class Solution {
public:
    bool wordPattern(string pattern, string s) { // t.c - 0(n + m) and same space complexity
        unordered_map<char, string> mp1;
        unordered_map<string, char> mp2;

        stringstream ss(s); // Split the string into words
        string word;
        int i = 0;

        while (ss >> word) {

            if (i >= pattern.size()) {
                return false;
            }

            char ch = pattern[i];

            if (mp1.count(ch) && mp1[ch] != word) { // Check character-to-word mapping
                return false;
            }

            if (mp2.count(word) && mp2[word] != ch) { // Check word-to-character mapping
                return false;
            }

            mp1[ch] = word;
            mp2[word] = ch;

            i++;
        }

        return i == pattern.size(); // This ensures the pattern and string contain the same number of elements.
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
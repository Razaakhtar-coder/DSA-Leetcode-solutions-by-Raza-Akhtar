class Solution {
public:
    bool isIsomorphic(string s, string t) { // t.c - 0(n), s.c - 0(1)
        if (s.size() != t.size()) {
            return false;
        }

        unordered_map<char, char> mp1, mp2;

        for (int i = 0; i < s.size(); i++) {

            if (mp1.count(s[i]) && mp1[s[i]] != t[i]) { // mp1: maps characters from s to t.
                return false;
            }

            if (mp2.count(t[i]) && mp2[t[i]] != s[i]) { // mp2: maps characters from t to s.
                return false;
            }

            mp1[s[i]] = t[i];
            mp2[t[i]] = s[i];
        }

        return true;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
class Solution {
public:
    int strStr(string haystack, string needle) { // t.c - 0(n*m)- length of haystack and needle, s.c - 0(1)
        size_t ans = haystack.find(needle); // .find is the fuction in c++

        if (ans == string::npos) { // if ans is not present in string
            return -1;
        }

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
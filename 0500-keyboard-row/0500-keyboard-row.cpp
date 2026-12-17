class Solution {
public:
    vector<string> findWords(vector<string>& words) { // t.c - 0(N*L)
        string row1 = "qwertyuiop";
        string row2 = "asdfghjkl";
        string row3 = "zxcvbnm";

        vector<string> ans;

        for (string word : words) {
            string row;

            char c = tolower(word[0]);

            if (row1.find(c) != string::npos)
                row = row1;
            else if (row2.find(c) != string::npos)
                row = row2;
            else
                row = row3;

            bool valid = true;

            for (char ch : word) {
                ch = tolower(ch);

                if (row.find(ch) == string::npos) {
                    valid = false;
                    break;
                }
            }

            if (valid) {
                ans.push_back(word);
            }
        }

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
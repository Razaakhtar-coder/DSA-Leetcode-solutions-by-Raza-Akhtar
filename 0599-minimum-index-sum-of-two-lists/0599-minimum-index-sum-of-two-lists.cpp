class Solution {
public:
    vector<string> findRestaurant(vector<string>& list1, vector<string>& list2) { // t.c- 0(n+m), s.c- 0(n+k)
        unordered_map<string, int> mp;

        for (int i = 0; i < list1.size(); i++) {
            mp[list1[i]] = i; // store the first list
        }

        vector<string> ans;
        int minSum = INT_MAX;

        for (int j = 0; j < list2.size(); j++) {

            if (mp.find(list2[j]) != mp.end()) { // Check the second list.

                int sum = j + mp[list2[j]]; // Calculate index sum.

                if (sum < minSum) {
                    minSum = sum;
                    ans.clear();
                    ans.push_back(list2[j]);
                }
                else if (sum == minSum) {
                    ans.push_back(list2[j]);
                }
            }
        }

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
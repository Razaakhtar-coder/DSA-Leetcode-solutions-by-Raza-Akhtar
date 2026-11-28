class Solution {
public:
    int maximumUnits(vector<vector<int>>& boxTypes, int truckSize) { // t.c - 0(nlogn), s.c- 0(logn)
        sort(boxTypes.begin(), boxTypes.end(),
             [](vector<int>& a, vector<int>& b) {
                 return a[1] > b[1];
             });

        int totalUnits = 0;

        for (int i = 0; i < boxTypes.size(); i++) {
            int boxes = min(boxTypes[i][0], truckSize);

            totalUnits += boxes * boxTypes[i][1];

            truckSize -= boxes;

            if (truckSize == 0)
                break;
        }

        return totalUnits;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
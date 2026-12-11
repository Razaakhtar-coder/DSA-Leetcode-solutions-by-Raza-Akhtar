class Solution {
public:
    vector<int> findAnagrams(string s, string p) { // t.c - 0(n + m), s.c - 0(1)
        vector<int> arr(26, 0);
        
        int m = s.length();
        int n = p.length();
        
        for(char &ch : p) // Store the frequency of characters in p
            arr[ch-'a']++;
        
        int i = 0, j = 0;
        vector<int> result;
        
        while(j < m) { // Expand the sliding window
            arr[s[j] - 'a']--;
            
            if(j-i+1 == n) { // sliding window
                if(arr == vector<int>(26, 0)) { // Check whether the current window is an anagram
                    result.push_back(i);
                }
                
                arr[s[i]-'a']++; // Remove the character going out of the window
                i++;
            }
            j++;
        }
        
        return result;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
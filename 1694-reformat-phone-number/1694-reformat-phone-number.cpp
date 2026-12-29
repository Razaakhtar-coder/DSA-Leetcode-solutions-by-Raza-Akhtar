class Solution {
public:
    string reformatNumber(string number) {
        string s = "";

        for (char c : number) {
            if (isdigit(c)) {
                s += c;
            }
        }

        string ans = "";

        while (s.size() > 4) {
            ans += s.substr(0, 3) + "-";
            s.erase(0, 3); // shifts the remaining character so t.c- 0(n*n)
        }

        if (s.size() == 4) {
            ans += s.substr(0, 2) + "-" + s.substr(2, 2);
        } 
        else {
            ans += s;
        }

        return ans;
    }
};
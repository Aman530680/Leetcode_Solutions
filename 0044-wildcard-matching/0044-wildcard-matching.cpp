class Solution {
public:
    bool isMatch(string s, string p) {
        int i = 0, j = 0;
        int starIdx = -1, matchIdx = 0;
        
        while (i < s.length()) {
            if (j < p.length() && (p[j] == '?' || p[j] == s[i])) {
                i++;
                j++;
            } else if (j < p.length() && p[j] == '*') {
                starIdx = j;
                matchIdx = i;
                j++;
            } else if (starIdx != -1) {
                j = starIdx + 1;
                matchIdx++;
                i = matchIdx;
            } else {
                return false;
            }
        }
        
        while (j < p.length() && p[j] == '*') {
            j++;
        }
        
        return j == p.length();
    }
};
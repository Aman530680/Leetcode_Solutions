class Solution {
public:
    long long appealSum(string s) {
        long long lastPos[26];
        for (int i = 0; i < 26; ++i) {
            lastPos[i] = -1;
        }

        long long currentAppeal = 0;
        long long totalAppeal = 0;

        for (int i = 0; i < static_cast<int>(s.size()); ++i) {
            int idx = s[i] - 'a';
            currentAppeal += (i - lastPos[idx]);
            totalAppeal += currentAppeal;
            lastPos[idx] = i;
        }

        return totalAppeal;
    }
};
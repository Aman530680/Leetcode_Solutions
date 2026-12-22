class Solution {
public:
    int minDeletion(string s, int k) {
        int freq[26] = {0};
        for (char c : s) {
            freq[c - 'a']++;
        }

        vector<int> counts;
        for (int i = 0; i < 26; i++) {
            if (freq[i] > 0) {
                counts.push_back(freq[i]);
            }
        }

        int d = counts.size() - k;
        if (d <= 0) {
            return 0;
        }

        sort(counts.begin(), counts.end());
        int deletions = 0;
        for (int i = 0; i < d; i++) {
            deletions += counts[i];
        }

        return deletions;
    }
};
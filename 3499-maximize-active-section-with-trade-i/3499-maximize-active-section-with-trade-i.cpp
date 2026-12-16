class Solution {
public:
    int maxActiveSectionsAfterTrade(string s) {
        int n = s.size();
        vector<pair<char, int>> segs;

        for (int i = 0; i < n; ) {
            int j = i;
            while (j < n && s[j] == s[i]) {
                ++j;
            }
            segs.push_back({s[i], j - i});
            i = j;
        }

        int totalOnes = 0;
        for (const auto& [ch, len] : segs) {
            if (ch == '1') {
                totalOnes += len;
            }
        }

        int maxGain = 0;
        for (int i = 1; i + 1 < static_cast<int>(segs.size()); ++i) {
            if (segs[i].first == '1' && segs[i - 1].first == '0' && segs[i + 1].first == '0') {
                maxGain = max(maxGain, segs[i - 1].second + segs[i + 1].second);
            }
        }

        return totalOnes + maxGain;
    }
};
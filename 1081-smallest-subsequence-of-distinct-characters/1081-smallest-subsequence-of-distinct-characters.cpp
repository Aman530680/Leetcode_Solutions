class Solution {
public:
    string smallestSubsequence(string s) {
        vector<int> freq(26, 0);
        vector<bool> used(26, false);
        string out;

        for (char ch : s) {
            freq[ch - 'a']++;
        }

        for (char ch : s) {
            int idx = ch - 'a';
            freq[idx]--;

            if (used[idx]) {
                continue;
            }

            while (!out.empty() && out.back() > ch && freq[out.back() - 'a'] > 0) {
                used[out.back() - 'a'] = false;
                out.pop_back();
            }

            out.push_back(ch);
            used[idx] = true;
        }

        return out;
    }
};
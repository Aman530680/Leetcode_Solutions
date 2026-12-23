class Solution {
public:
    string smallestPalindrome(string s) {
        int freq[26] = {0};
        for (char c : s) {
            freq[c - 'a']++;
        }

        string leftHalf;
        leftHalf.reserve(s.size() / 2);
        char middle = 0;

        for (int i = 0; i < 26; ++i) {
            if (freq[i] % 2 == 1) {
                middle = static_cast<char>('a' + i);
            }
            leftHalf.append(freq[i] / 2, static_cast<char>('a' + i));
        }

        string rightHalf = leftHalf;
        reverse(rightHalf.begin(), rightHalf.end());

        if (middle != 0) {
            return leftHalf + middle + rightHalf;
        }
        return leftHalf + rightHalf;
    }
};
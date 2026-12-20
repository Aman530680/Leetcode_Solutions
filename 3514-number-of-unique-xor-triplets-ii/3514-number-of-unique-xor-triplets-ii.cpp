class Solution {
public:
    int uniqueXorTriplets(vector<int>& nums) {
        int n = nums.size();
        const int MAX_XOR = 2048;

        vector<bool> pairXor(MAX_XOR, false);
        for (int i = 0; i < n; ++i) {
            for (int j = i; j < n; ++j) {
                pairXor[nums[i] ^ nums[j]] = true;
            }
        }

        vector<bool> tripletXor(MAX_XOR, false);
        for (int x = 0; x < MAX_XOR; ++x) {
            if (!pairXor[x]) continue;
            for (int k = 0; k < n; ++k) {
                tripletXor[x ^ nums[k]] = true;
            }
        }

        int ans = 0;
        for (bool ok : tripletXor) {
            if (ok) ++ans;
        }
        return ans;
    }
};
class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> N(n + 1, 0);
        for (int i = 0; i < n; ++i) {
            N[i + 1] = N[i] + nums[i];
        }
        vector<long long> S(n, 0);
        S[n - 1] = cost[n - 1];
        for (int i = n - 2; i >= 0; --i) {
            S[i] = S[i + 1] + cost[i];
        }

        struct Line {
            long long m, b;
            long long eval(long long x) const {
                return m * x + b;
            }
        };

        auto isBad = [](const Line& l1, const Line& l2, const Line& l3) {
            return (__int128)(l3.b - l2.b) * (l1.m - l2.m) <=
                   (__int128)(l2.b - l1.b) * (l2.m - l3.m);
        };

        vector<Line> hull;
        int head = 0;
        long long dp = 0;

        for (int i = 0; i < n; ++i) {
            Line cur{S[i], dp + (k - N[i]) * S[i]};
            while (hull.size() >= 2 && isBad(hull[hull.size() - 2], hull.back(), cur)) {
                hull.pop_back();
            }
            hull.push_back(cur);
            if (head >= (int)hull.size()) {
                head = hull.size() - 1;
            }

            long long x = N[i + 1];
            while (head + 1 < (int)hull.size() && hull[head + 1].eval(x) <= hull[head].eval(x)) {
                ++head;
            }
            dp = hull[head].eval(x);
        }

        return dp;
    }
};
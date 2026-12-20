class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long sumMin = 0, sumMax = 0;
        stack<int> st;

        for (int i = 0; i <= n; ++i) {
            while (!st.empty() && (i == n || nums[st.top()] >= nums[i])) {
                int mid = st.top();
                st.pop();
                int left = st.empty() ? -1 : st.top();
                int right = i;
                long long count = (long long)(mid - left) * (right - mid);
                sumMin += nums[mid] * count;
            }
            st.push(i);
        }

        while (!st.empty()) st.pop();

        for (int i = 0; i <= n; ++i) {
            while (!st.empty() && (i == n || nums[st.top()] <= nums[i])) {
                int mid = st.top();
                st.pop();
                int left = st.empty() ? -1 : st.top();
                int right = i;
                long long count = (long long)(mid - left) * (right - mid);
                sumMax += nums[mid] * count;
            }
            st.push(i);
        }

        return sumMax - sumMin;
    }
};
class Solution(object):
    def canMakeSubsequence(self, s, t):
        """
        :type s: str
        :type t: str
        :rtype: bool
        """
        n, m = len(s), len(t)
        if n > m:
            return False

        pref = [m] * n
        j = 0
        for i in range(n):
            while j < m and t[j] != s[i]:
                j += 1
            if j < m:
                pref[i] = j
                j += 1
            else:
                break

        if pref[n - 1] < m:
            return True

        suff = [-1] * n
        j = m - 1
        for i in range(n - 1, -1, -1):
            while j >= 0 and t[j] != s[i]:
                j -= 1
            if j >= 0:
                suff[i] = j
                j -= 1
            else:
                break

        for i in range(n):
            left_end = pref[i - 1] if i > 0 else -1
            right_start = suff[i + 1] if i + 1 < n else m
            if left_end < m and right_start >= 0 and left_end + 1 < right_start:
                return True

        return False
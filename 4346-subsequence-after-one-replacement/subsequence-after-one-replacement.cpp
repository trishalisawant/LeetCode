
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();

        if (n > m) return false;

        vector<int> left(n), right(n);

        int j = 0;

        for (int i = 0; i < n; i++) {
            while (j < m && t[j] != s[i]) j++;
            left[i] = j++;
        }

        j = m - 1;

        for (int i = n - 1; i >= 0; i--) {
            while (j >= 0 && t[j] != s[i]) j--;
            right[i] = j--;
        }

        for (int i = 0; i < n; i++) {
            if (i == 0 && i == n - 1) return true;

            if (i == 0 && right[i + 1] >= 1) return true;

            if (i == n - 1 && left[i - 1] < m - 1) return true;

            if (i > 0 && i < n - 1 &&
                left[i - 1] + 1 < right[i + 1]) {
                return true;
            }
        }

        return false;
    }
};

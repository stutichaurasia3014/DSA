
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();

        if (n > m) return false;

        int j = 0;
        for (int i = 0; i < m && j < n; i++) {
            if (s[j] == t[i]) {
                j++;
            }
        }

        if (j == n) return true;


        vector<int> left(n + 1, m + 1);

        left[0] = 0;
        j = 0;

        for (int i = 0; i < n; i++) {
            while (j < m && s[i] != t[j]) {
                j++;
            }

            if (j == m) break;

            left[i + 1] = j + 1;
            j++;
        }


        vector<int> right(n + 1, -1);

        right[n] = m;
        j = m - 1;

        for (int i = n - 1; i >= 0; i--) {
            while (j >= 0 && s[i] != t[j]) {
                j--;
            }

            if (j < 0) break;

            right[i] = j;
            j--;
        }

        for (int i = 0; i < n; i++) {
            if (left[i] < right[i + 1]) {
                return true;
            }
        }

        return false;
    }
};

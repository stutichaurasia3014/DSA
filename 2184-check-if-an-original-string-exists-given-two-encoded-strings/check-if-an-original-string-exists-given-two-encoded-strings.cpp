
class Solution {
public:
    unordered_set<string> vis;

    bool dfs(string &s1, string &s2, int i, int j, int diff) {

        string key = to_string(i) + "," +
                     to_string(j) + "," +
                     to_string(diff);

        if (vis.count(key)) return false;
        vis.insert(key);

        int n = s1.size();
        int m = s2.size();

        if (i == n && j == m) {
            return diff == 0;
        }

        if (i < n && isdigit(s1[i])) {
            int num = 0;

            for (int k = i; k < n &&
                 k < i + 3 && isdigit(s1[k]); k++) {

                num = num * 10 + (s1[k] - '0');

                if (dfs(s1, s2, k + 1, j, diff + num))
                    return true;
            }

            return false;
        }


        if (j < m && isdigit(s2[j])) {
            int num = 0;

            for (int k = j; k < m &&
                 k < j + 3 && isdigit(s2[k]); k++) {

                num = num * 10 + (s2[k] - '0');

                if (dfs(s1, s2, i, k + 1, diff - num))
                    return true;
            }

            return false;
        }


        if (diff > 0) {
            if (j < m && isalpha(s2[j])) {
                return dfs(s1, s2, i, j + 1, diff - 1);
            }
            return false;
        }


        if (diff < 0) {
            if (i < n && isalpha(s1[i])) {
                return dfs(s1, s2, i + 1, j, diff + 1);
            }
            return false;
        }

 
        if (i < n && j < m &&
            s1[i] == s2[j]) {
            return dfs(s1, s2, i + 1, j + 1, 0);
        }

        return false;
    }

    bool possiblyEquals(string s1, string s2) {
        return dfs(s1, s2, 0, 0, 0);
    }
};

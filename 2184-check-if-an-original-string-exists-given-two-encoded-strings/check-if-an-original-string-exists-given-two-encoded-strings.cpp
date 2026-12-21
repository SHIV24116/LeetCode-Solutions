class Solution {
public:
    int dp[41][41][2001];

    bool solve(int i, int j, int diff, string &s1, string &s2) {
        int n = s1.size();
        int m = s2.size();

        // Base case
        if(i == n && j == m) {
            return diff == 0;
        }

        // Memoization
        int &ans = dp[i][j][diff + 1000];

        if(ans != -1) return ans;

        // Case 1: Digit in s1
        if(i < n && isdigit(s1[i]) && diff <= 0) {
            int num = 0;

            for(int k = i; k < n && isdigit(s1[k]); k++) {
                num = num * 10 + (s1[k] - '0');

                if(solve(k + 1, j, diff + num, s1, s2))
                    return ans = 1;
            }
        }

        // Case 2: Digit in s2
        if(j < m && isdigit(s2[j]) && diff >= 0) {
            int num = 0;

            for(int k = j; k < m && isdigit(s2[k]); k++) {
                num = num * 10 + (s2[k] - '0');

                if(solve(i, k + 1, diff - num, s1, s2))
                    return ans = 1;
            }
        }

        // Case 3: Both strings are aligned
        if(diff == 0 && i < n && j < m &&
           !isdigit(s1[i]) && !isdigit(s2[j]) &&
           s1[i] == s2[j]) {

            return ans = solve(i + 1, j + 1, diff, s1, s2);
        }

        // Case 4: Extra unknown characters in s1
        if(diff > 0 && j < m && !isdigit(s2[j])) {
            return ans = solve(i, j + 1, diff - 1, s1, s2);
        }

        // Case 5: Extra unknown characters in s2
        if(diff < 0 && i < n && !isdigit(s1[i])) {
            return ans = solve(i + 1, j, diff + 1, s1, s2);
        }

        return ans = 0;
    }

    bool possiblyEquals(string s1, string s2) {
        memset(dp, -1, sizeof(dp));

        return solve(0, 0, 0, s1, s2);
    }
};
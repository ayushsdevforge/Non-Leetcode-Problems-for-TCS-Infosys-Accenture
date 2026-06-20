#include <algorithm>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int longestCommonSubsequence(const string& s1, const string& s2) {
    int n = s1.length(), m = s2.length();
    vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (s1[i - 1] == s2[j - 1]) {
                dp[i][j] = 1 + dp[i - 1][j - 1];
            } else {
                dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
            }
        }
    }
    return dp[n][m];
}

int main() {
    string s = "hello";
    cout << "Original string: " << s << "\n";

    cout << "Is Subsequence: " << longestCommonSubsequence("abc", "ahbgdc") << "\n";
    return 0;
}

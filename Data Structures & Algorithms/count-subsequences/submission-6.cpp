class Solution {
public:
    int numDistinct(string s, string t) {
        int n = t.size();
        int m = s.size();
        std::vector<std::vector<int>> dp (n, std::vector<int>(m, -1));
        return dp_recursion(dp, s, t, n-1, m-1);
    }

    int dp_recursion(vector<vector<int>>& dp, string& s, string & t, int i, int j){
        if(i < 0) return 1;
        if(j < 0) return 0;
        if(dp[i][j] != -1) return dp[i][j];
        int first = dp_recursion(dp, s, t, i-1, j-1);
        int sec = dp_recursion(dp, s, t, i, j-1);
        if(t[i] == s[j]) dp[i][j] = first+sec;
        else dp[i][j] = sec;
        return dp[i][j];
    }
};

class Solution {
public:
    bool isInterleave(string s1, string s2, string s3) {
        int n = s1.size();
        int m = s2.size();
        int o = s3.size();
        if(m+n != o) return false;
        std::vector<std::vector<int>> dp(n+1, std::vector<int>(m+1, 0));

        dp[0][0] = 1;

        if(recur_dp(dp, n, m, s1, s2, s3) == 1) return true;
        return false;

    }
    int recur_dp(std::vector<std::vector<int>>& dp, int i, int j, std::string& s1, std::string& s2, std::string& s3){
        if(i < 0 || j < 0) return 1;
        if(dp[i][j] != 0) return dp[i][j];

        int first = recur_dp(dp, i - 1, j, s1, s2, s3);
        if(first == 1 && i != 0 && s1[i-1] == s3[i+j-1])
            first = 1;
        else
            first = -1;

        int second = recur_dp(dp, i, j-1, s1, s2, s3);
        if(second == 1 && j != 0 && s2[j-1] == s3[i+j-1])
            second = 1;
        else
            second = -1;

        if(first == 1 || second == 1)
            dp[i][j] = 1;
        else{
            dp[i][j] = -1;
        }
        return dp[i][j];
    }
};

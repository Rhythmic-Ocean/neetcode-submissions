//Bottom Up DP (attempt)
class Solution {
public:
    bool isInterleave(string s1, string s2, string s3) {
       int n = s1.size();
       int m = s2.size();
       int o = s3.size();

       if(n+m != o) return false;
       std::vector<std::vector<bool>> dp(n+1, std::vector<bool>(m+1, false));
       dp[0][0] = true;

       for(int i = 1; i < n+1; ++i){
        if(!dp[i-1][0]) break;
        else if(s1[i-1] == s3[i-1]) dp[i][0] = true;
       }

       for(int j = 1; j < m+1; ++j){
        if(!dp[0][j-1]) break;
        else if(s2[j-1] == s3[j-1]) dp[0][j] = true;
       }

       for(int i  = 1; i < n+1; ++i){
        for(int j = 1; j < m+1; ++j){
            if(dp[i-1][j] && s1[i-1] == s3[i+j-1])
                dp[i][j] = true;
            else if(dp[i][j-1]  && s2[j-1] == s3[i+j-1])
                dp[i][j] = true;
        }
       }
       return dp[n][m];
    }
};

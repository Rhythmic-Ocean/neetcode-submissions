//Bottom Up DP (optimized)
class Solution {
public:
    bool isInterleave(string s1, string s2, string s3) {
       int n = s1.size();
       int m = s2.size();
       int o = s3.size();

       if(n+m != o) return false;
       std::vector<bool> dp1(m+1, false);
       dp1[0] = true;

       for(int j = 1; j < m+1; ++j){
        if(!dp1[j-1]) break;
        else if(s2[j-1] == s3[j-1]) dp1[j] = true;
       }

       for(int i  = 1; i < n+1; ++i){
       std::vector<bool> dp2(m+1, false);
        for(int j = 0; j < m+1; ++j){
            if(dp1[j] && s1[i-1] == s3[i+j-1])
                dp2[j] = true;
            else if( j > 0 && dp2[j-1]  && s2[j-1] == s3[i+j-1])
                dp2[j] = true;
        }
        dp1 = std::move(dp2);
       }
       return dp1[m];
    }
};
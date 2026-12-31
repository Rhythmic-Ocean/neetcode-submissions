//Bottom Up DP (optimized)
class Solution {
public:
    bool isInterleave(string s1, string s2, string s3) {
       int n = s1.size();
       int m = s2.size();
       int o = s3.size();

       if(n+m != o) return false;
       std::vector<bool> dp1(m+1, false);
       //case where we have no letters from s1 and s2 to make a blank word which is always true
       dp1[0] = true;

       //case checking where all words are just from s2
       for(int j = 1; j < m+1; ++j){
        if(!dp1[j-1]) break;
        else if(s2[j-1] == s3[j-1]) dp1[j] = true;
       }

       for(int i  = 1; i < n+1; ++i){
        //case where we check if every word is from s1
        dp1[0] = (dp1[0] && (s1[i-1] == s3[i-1]));
        for(int j = 1; j < m+1; ++j){
            if(dp1[j] && (s1[i-1] == s3[i+j-1]))
                dp1[j] = true;
            else if( dp1[j-1]  && (s2[j-1] == s3[i+j-1]))
                dp1[j] = true;
            else
                dp1[j] = false;
        }
       }
       return dp1[m];
    }
};
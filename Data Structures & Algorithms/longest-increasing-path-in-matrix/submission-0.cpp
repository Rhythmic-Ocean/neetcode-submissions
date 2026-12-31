class Solution {
    static constexpr std::array<std::pair<int, int>, 4> ARR {{
        {0, 1}, {1, 0}, {0, -1}, {-1, 0}
    }};
public:
    int longestIncreasingPath(vector<vector<int>>& matrix) {
        int n = matrix.size();
        if(n == 0) return 0;
        int m = matrix[0].size();
        std::vector<std::vector<int>> dp(n, std::vector<int>(m, 0));    
        int ans = 1;
        for(int i {}; i < n; ++i){
            for(int j {}; j < m; ++j){
                if(dp[i][j] == 0)
                    ans = max(ans, dp_recursion(dp, matrix, i, j));
            }
        }
        return ans;
    }

    int dp_recursion(std::vector<std::vector<int>>& dp, vector<vector<int>>& matrix, int i, int j){

        int n = matrix.size();
        int m = matrix[0].size();

        int local_ans {1};
        for(auto arr: ARR){
            int p = i+arr.first;
            int q = j+arr.second;
            if(p < 0 || q < 0 || p >= n || q >= m) continue;
            if(matrix[i][j] < matrix[p][q]){
               if(dp[p][q] == 0){
                dp_recursion(dp, matrix, p, q);
               } 
               local_ans = max(local_ans, dp[p][q] + 1);
            }
        }
        dp[i][j] = local_ans;
        return local_ans;
    }
};

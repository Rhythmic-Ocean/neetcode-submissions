class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int n = nums.size();
        int sum {}; 
        for(int num: nums){
            sum += std::abs(num);
        }
        if(std::abs(target) > sum) return 0;
        std::vector<std::vector<int>> dp(n, std::vector<int>(sum*2+1, 0));
        dp[0][sum+nums[0]] +=1;
        dp[0][sum-nums[0]] +=1;
        for(int i {1}; i < n; ++i){
            for(int j {}; j < sum*2+1; ++j){
                if(j+nums[i] <= sum*2)
                    dp[i][j+nums[i]] += dp[i-1][j];
                if(j-nums[i] >= 0)
                    dp[i][j-nums[i]]+= dp[i-1][j];
            }
        }
        return dp[n-1][sum+target];

    }
};

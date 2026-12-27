class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
       int n = nums.size();
       int sum = 0;
       for (int num: nums){
            sum += std::abs(num); 
       }
       if(sum < std::abs(target)) return 0;
       std::vector<std::vector<int>> dp(n, std::vector<int>(sum*2+1, -1));
       for(int i {}; i < sum*2+1; ++i){
        dp[0][i] = 0;
       } 
       dp[0][sum+nums[0]] += 1;
       dp[0][sum-nums[0]] += 1;
       return dp_recursion(nums, n-1, sum + target, dp);
    }

    int dp_recursion(vector<int>& nums, int n, int target, std::vector<std::vector<int>>& dp){
        if(dp[n][target] != -1)
            return dp[n][target];
        if(n == 0) return 0;
        int total = 0;
        if(target + nums[n] < dp[n].size()){
            total += dp_recursion(nums, n-1, target+nums[n], dp);
        }
        if(target - nums[n] >= 0){
            total += dp_recursion(nums, n-1, target-nums[n], dp);
        }
        dp[n][target] = total;
        return total;
    }
};

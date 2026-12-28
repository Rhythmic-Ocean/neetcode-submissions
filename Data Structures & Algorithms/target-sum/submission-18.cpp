//Bottom Up tabulation method(Optimized)
//i.e we realise that we only need the n-1th array not the entire dp table
class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int n = nums.size();
        int sum {}; 
        for(int num: nums){
            sum += std::abs(num);
        }
        if(std::abs(target) > sum) return 0;
        std::vector<int> dp (sum*2+1, 0);
        dp[sum+nums[0]] +=1;
        dp[sum-nums[0]] +=1;
        for(int i {1}; i < n; ++i){
            std::vector<int> temp(sum*2+1, 0);
            for(int j {}; j < sum*2+1; ++j){
                if(j+nums[i] <= sum*2)
                    temp[j+nums[i]] += dp[j];
                if(j-nums[i] >= 0)
                    temp[j-nums[i]]+= dp[j];
            }
            dp.clear();
            dp = std::move(temp);
        }
        return dp[sum+target];

    }
};

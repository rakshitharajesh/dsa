#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int n = nums.size();
        int total = accumulate(nums.begin(), nums.end(), 0);
        if(total % 2 == 1)
            return false;
        int target = total / 2;
        vector<int>dp(target + 1, false);
        dp[0] = true;
        // we may pick each element only once
        for(int i = 0 ; i < n ; i++){
            // sum varies from target value to the num value
            for(int s = target ; s >= nums[i] ; s--){
                dp[s] |= dp[s - nums[i]];
            }
        }
        return dp[target];
    }
};
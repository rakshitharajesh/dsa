#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int combinationSum4(vector<int>& nums, int target) {
        int n = nums.size();
        vector<unsigned int>dp(target + 1, 0);
        dp[0] = 1;
        // for each sum - we can reuse the elements any number of times
        for(int s = 1 ; s <= target ; s++){
            for(int i = 0 ; i < n ; i++){
                if(s - nums[i] >= 0)
                    dp[s] += dp[s - nums[i]];
            }
        }
        return dp[target];
    }
};
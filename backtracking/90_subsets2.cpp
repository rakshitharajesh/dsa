#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int n = 0;
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        this -> n = nums.size();
        sort(nums.begin(), nums.end());
        vector<int>curr;
        vector<vector<int>>ans;
        backtrack(ans, curr, nums, 0);
        return ans;
    }
    void backtrack(vector<vector<int>>& ans, vector<int>& curr, vector<int>&nums, int index){
        if(index == n){
            ans.push_back(curr);
            return;
        }
        int ind = index;
        while(ind < n && nums[ind] == nums[index])
            ind++;
        curr.push_back(nums[index]);
        backtrack(ans, curr, nums, index + 1);
        curr.pop_back();
        backtrack(ans, curr, nums, ind);
    }
};
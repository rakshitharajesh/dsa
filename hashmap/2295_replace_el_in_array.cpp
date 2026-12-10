#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        int m = operations.size();
        unordered_map<int, int>map;
        for(int i = 0 ; i < n ; i++)
            map[nums[i]] = i;
        for(const auto& op : operations){
            if(map.count(op[0])){
                int index = map[op[0]];
                map.erase(op[0]);
                map[op[1]] = index;
            }
        }
        vector<int>ans(n, 0);
        for(const auto& [el, index] : map)
            ans[index] = el;
        return ans;
    }
};
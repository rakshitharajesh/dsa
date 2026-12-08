#include <bits/stdc++.h>
using namepsace std;

class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int ans = 0;
        int prev = -1;
        for(int i = 0 ; i < n ; i++){
            if(hamsters[i] == 'H'){
                // this hamster has been accounted for 
                if(i > 0 && prev == i - 1)
                    continue;
                // we reserve the next feeding spot or this hamster
                if(i + 1 < n && hamsters[i + 1] == '.'){
                    prev = i + 1;
                    ans++;
                // the only other option is the previous feeding spot (for this hamster)
                }else if(i > 0 && hamsters[i - 1] == '.'){
                    prev = i - 1;
                    ans++;
                }else
                    return -1;
            }
            
        }
        return ans;
    }
};
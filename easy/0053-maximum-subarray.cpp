// LeetCode 53. Maximum Subarray (Easy)
// Approach: Kadane's algorithm. Track the best subarray sum ending at the
// current index; either extend the previous subarray or start fresh here.
// Time: O(n)  Space: O(1)
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int best = nums[0];
        int current = nums[0];
        for (int i = 1; i < (int)nums.size(); i++) {
            current = max(nums[i], current + nums[i]);
            best = max(best, current);
        }
        return best;
    }
};

// LeetCode 1. Two Sum (Easy)
// Approach: One-pass hash map. For each number, check if its complement
// (target - nums[i]) was already seen; if yes, return both indices.
// Time: O(n)  Space: O(n)
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> seen;
        for (int i = 0; i < (int)nums.size(); i++) {
            int need = target - nums[i];
            if (seen.count(need)) return {seen[need], i};
            seen[nums[i]] = i;
        }
        return {};
    }
};

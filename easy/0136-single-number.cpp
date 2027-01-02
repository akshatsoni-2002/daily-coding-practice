// LeetCode 136. Single Number (Easy)
// Approach: XOR all numbers. Pairs cancel out (x ^ x = 0) and x ^ 0 = x,
// so only the element that appears once remains.
// Time: O(n)  Space: O(1)
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ans = 0;
        for (int x : nums) {
            ans ^= x;
        }
        return ans;
    }
};

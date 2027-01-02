// LeetCode 283. Move Zeroes (Easy)
// Approach: Two pointers. Keep a write index for the next non-zero slot;
// copy every non-zero forward in order, then fill the tail with zeroes.
// Time: O(n)  Space: O(1)
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int write = 0;
        for (int read = 0; read < (int)nums.size(); read++) {
            if (nums[read] != 0) {
                nums[write++] = nums[read];
            }
        }
        while (write < (int)nums.size()) {
            nums[write++] = 0;
        }
    }
};

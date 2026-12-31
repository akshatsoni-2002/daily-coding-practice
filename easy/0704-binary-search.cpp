// LeetCode 704. Binary Search (Easy)
// Approach: Classic binary search on the sorted array. Compare the target
// with the middle element and discard the half that cannot contain it.
// Time: O(log n)  Space: O(1)
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int left = 0, right = (int)nums.size() - 1;
        while (left <= right) {
            int mid = left + (right - left) / 2;
            if (nums[mid] == target) return mid;
            if (nums[mid] < target) left = mid + 1;
            else right = mid - 1;
        }
        return -1;
    }
};

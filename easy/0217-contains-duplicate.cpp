// LeetCode 217. Contains Duplicate (Easy)
// Approach: Hash set. Insert each number; if it is already present,
// a duplicate exists.
// Time: O(n)  Space: O(n)
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> seen;
        for (int x : nums) {
            if (seen.count(x)) return true;
            seen.insert(x);
        }
        return false;
    }
};

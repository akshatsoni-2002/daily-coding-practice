// LeetCode 242. Valid Anagram (Easy)
// Approach: Frequency count of 26 lowercase letters. Increment for s,
// decrement for t; a negative count means t has an extra letter.
// Time: O(n)  Space: O(1)
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) return false;
        int count[26] = {0};
        for (char c : s) count[c - 'a']++;
        for (char c : t) {
            if (--count[c - 'a'] < 0) return false;
        }
        return true;
    }
};

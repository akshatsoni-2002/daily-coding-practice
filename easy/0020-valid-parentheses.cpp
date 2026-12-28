// LeetCode 20. Valid Parentheses (Easy)
// Approach: Stack. Push opening brackets; for a closing bracket the
// stack top must be its matching opening bracket, otherwise invalid.
// Valid only if the stack is empty at the end.
// Time: O(n)  Space: O(n)
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isValid(string s) {
        unordered_map<char, char> match = {{')', '('}, {']', '['}, {'}', '{'}};
        vector<char> st;
        for (char c : s) {
            if (match.count(c)) {
                if (st.empty() || st.back() != match[c]) return false;
                st.pop_back();
            } else {
                st.push_back(c);
            }
        }
        return st.empty();
    }
};

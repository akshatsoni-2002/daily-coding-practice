// LeetCode 121. Best Time to Buy and Sell Stock (Easy)
// Approach: Single pass. Track the minimum price seen so far (best buy day)
// and the maximum profit achievable by selling on the current day.
// Time: O(n)  Space: O(1)
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minPrice = INT_MAX;
        int best = 0;
        for (int price : prices) {
            minPrice = min(minPrice, price);
            best = max(best, price - minPrice);
        }
        return best;
    }
};

// LeetCode 141. Linked List Cycle (Easy)
// Approach: Floyd's tortoise and hare. Move one pointer one step and the
// other two steps; if they ever meet, the list has a cycle.
// Time: O(n)  Space: O(1)
#include <bits/stdc++.h>
using namespace std;

// Definition for singly-linked list (provided by LeetCode).
struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}
};

class Solution {
public:
    bool hasCycle(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head;
        while (fast != nullptr && fast->next != nullptr) {
            slow = slow->next;
            fast = fast->next->next;
            if (slow == fast) return true;
        }
        return false;
    }
};

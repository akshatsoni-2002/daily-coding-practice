// LeetCode 206. Reverse Linked List (Easy)
// Approach: Iterative pointer reversal. Walk the list once, flipping each
// node's next pointer to the previous node, then return the new head.
// Time: O(n)  Space: O(1)
#include <bits/stdc++.h>
using namespace std;

// Definition for singly-linked list (provided by LeetCode).
struct ListNode {
    int val;
    ListNode* next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode* next) : val(x), next(next) {}
};

class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        ListNode* prev = nullptr;
        ListNode* curr = head;
        while (curr != nullptr) {
            ListNode* nextNode = curr->next;
            curr->next = prev;
            prev = curr;
            curr = nextNode;
        }
        return prev;
    }
};

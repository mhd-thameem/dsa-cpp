// LC 206 - Reverse Linked List
// Pattern: 
// Date: 2026-12-21 | Time taken: 25 min | Attempt: 1
// Time: O(n) | Space: O(1)

#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}
};

ListNode* build(vector<int> v) {
    ListNode dummy(0);
    ListNode* tail = &dummy;
    for (int x : v) {
        tail->next = new ListNode(x);
        tail = tail->next;
    }
    return dummy.next;
}

void print(ListNode* head) {
    for (; head; head = head->next) cout << head->val << " ";
    cout << "\n";
}

class Solution {
public:
    ListNode* reverseList(ListNode* head) {
    ListNode* prev = nullptr;   // your "head": indicates till where we done flipping
    ListNode* curr = head;      // your "nxt": it's the current node in which the flipping is gonna happen
    while (curr != nullptr) {
        ListNode* after = curr->next;   // save what's ahead
        curr->next = prev;              // flip
        prev = curr;                    // shift
        curr = after;                   // shift
    }
    return prev;
}
};

int main() {
    Solution s;
    print(s.reverseList(build({1, 2, 3, 4, 5})));  // expected 5 4 3 2 1
    print(s.reverseList(build({1, 2})));           // expected 2 1
    print(s.reverseList(build({})));               // expected (empty line)
}
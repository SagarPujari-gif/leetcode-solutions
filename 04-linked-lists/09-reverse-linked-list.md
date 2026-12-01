# 09. Reverse Linked List

- **LeetCode Link:** [Reverse Linked List](https://leetcode.com/problems/reverse-linked-list/)
- **Topic:** Linked Lists
- **Difficulty:** Easy

## Approach
Iterate through the list using three pointers (`prev`, `curr`, and `nextTemp`). Save `curr->next`, redirect `curr->next` backward to `prev`, and advance both `prev` and `curr` one node forward until `curr` becomes `NULL`.

## Complexity
- **Time Complexity:** $O(n)$ — visits each node once.
- **Space Complexity:** $O(1)$ — reverses links in-place using three pointers.

## Key Takeaway
Saving `curr->next` before reversing `curr->next = prev` prevents losing the remainder of the linked list.
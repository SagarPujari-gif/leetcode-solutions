#include <stdio.h>
#include <stdlib.h>

struct ListNode {
    int val;
    struct ListNode* next;
};

// --- Copy for LeetCode ---
struct ListNode* reverseList(struct ListNode* head) {
    struct ListNode* prev = NULL;
    struct ListNode* curr = head;

    while (curr != NULL) {
        struct ListNode* nextTemp = curr->next;
        curr->next = prev;
        prev = curr;
        curr = nextTemp;
    }

    return prev;
}
// --- Stop copying ---

struct ListNode* createList(const int* arr, int size) {
    if (size == 0) return NULL;
    struct ListNode* head = (struct ListNode*)malloc(sizeof(struct ListNode));
    head->val = arr[0];
    head->next = NULL;
    struct ListNode* tail = head;
    for (int i = 1; i < size; i++) {
        tail->next = (struct ListNode*)malloc(sizeof(struct ListNode));
        tail = tail->next;
        tail->val = arr[i];
        tail->next = NULL;
    }
    return head;
}

void printAndFreeList(const char* label, struct ListNode* head) {
    printf("%s -> [", label);
    while (head != NULL) {
        printf("%d%s", head->val, head->next ? " -> " : "");
        struct ListNode* temp = head;
        head = head->next;
        free(temp);
    }
    printf("]\n");
}

int main(void) {
    int s1[] = {1, 2, 3, 4, 5};
    struct ListNode* list1 = createList(s1, 5);
    printAndFreeList("Sample 1", reverseList(list1));         // Expected: [5 -> 4 -> 3 -> 2 -> 1]

    // Edge Case 1: Empty list (NULL)
    printAndFreeList("Edge 1 (empty)", reverseList(NULL));    // Expected: []

    // Edge Case 2: Single-node list
    int e2[] = {99};
    struct ListNode* list2 = createList(e2, 1);
    printAndFreeList("Edge 2 (single)", reverseList(list2));  // Expected: [99]

    return 0;
}


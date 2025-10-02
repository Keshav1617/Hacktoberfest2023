#include <bits/stdc++.h>
using namespace std;

// Definition for singly-linked list
struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(NULL) {}
};

// Solution class
class Solution {
public:
    ListNode* partition(ListNode* head, int x) {
        if (head == NULL || head->next == NULL) return head;

        ListNode* beforeDummy = new ListNode(0);
        ListNode* afterDummy = new ListNode(0);

        ListNode* before = beforeDummy;
        ListNode* after = afterDummy;

        while (head) {
            if (head->val < x) {
                before->next = head;
                before = before->next;
            } else {
                after->next = head;
                after = after->next;
            }
            head = head->next;
        }

        after->next = NULL; // terminate second list
        before->next = afterDummy->next; // connect

        return beforeDummy->next;
    }
};

// Utility function to create a new node
ListNode* newNode(int val) {
    return new ListNode(val);
}

// Utility function to print linked list
void printList(ListNode* head) {
    while (head != NULL) {
        cout << head->val << " -> ";
        head = head->next;
    }
    cout << "NULL" << endl;
}

int main() {
    // Example usage
    // Linked List: 1 -> 4 -> 3 -> 2 -> 5 -> 2
    ListNode* head = newNode(1);
    head->next = newNode(4);
    head->next->next = newNode(3);
    head->next->next->next = newNode(2);
    head->next->next->next->next = newNode(5);
    head->next->next->next->next->next = newNode(2);

    cout << "Original List: ";
    printList(head);

    int x = 3;
    Solution sol;
    ListNode* newHead = sol.partition(head, x);

    cout << "Partitioned List around " << x << ": ";
    printList(newHead);

    return 0;
}

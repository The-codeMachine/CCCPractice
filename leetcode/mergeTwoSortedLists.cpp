#include <iostream>

#include <vector>

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
    ListNode* result;
    ListNode* current = result;
    
    while (list1->next && list2->next) {
        if (list1->val > list2->val) {
            ListNode n(list2->val);
            current->next = &n;
            current = &n;
        }
    }

    result->next = current;

    return result;
}

int main() {

    return 0;
}
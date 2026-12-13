#include <iostream>

#include <vector>

struct ListNode
{
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

ListNode *mergeTwoLists(ListNode *list1, ListNode *list2)
{
    ListNode *result = new ListNode();
    ListNode *r = result;

    if (list2 == nullptr)
    {
        if (list1 == nullptr)
        {
            return nullptr;
        }
        else
        {
            return list1;
        }
    }

    if (list1 == nullptr)
    {
        return list2;
    }

    if (list2->val < list1->val)
    {
        result->val = list2->val;
        list2 = list2->next;
    }
    else
    {
        result->val = list1->val;
        list1 = list1->next;
    }

    while (list1 != nullptr)
    {
        if (list2 == nullptr)
        {
            result->next = list1;
            break;
        }

        std::cout << "Node 1: " << list1->val << "\n";
        std::cout << "Node 2: " << list2->val << "\n";

        ListNode *n = new ListNode();

        if (list2->val < list1->val)
        {
            n->val = list2->val;
            list2 = list2->next;
        }
        else
        {
            n->val = list1->val;
            list1 = list1->next;
        }

        std::cout << "Node: " << n->val << "\n";
        std::cout << "Result: " << result->val << "\n";

        result->next = n;
        result = n;
    }

    if (list2 != nullptr)
    {
        result->next = list2;
    }

    return r;
}

int main()
{

    return 0;
}
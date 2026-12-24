#ifndef ENGINEERINGNOTEBOOK_SINGLYLINKEDLIST_H
#define ENGINEERINGNOTEBOOK_SINGLYLINKEDLIST_H

#include <bits/stdc++.h>

struct ListNode
{
    int val;
    ListNode *next;
    inline static ListNode *head = nullptr;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

inline void printList(ListNode *head)
{
    ListNode *curr = head;
    while (curr != nullptr)
    {
        std::cout << curr->val << "->";
        curr = curr->next;
    }
    std::cout << "null" << std::endl;
}

inline ListNode *insertAtPosition(ListNode *node, int position)
{
    if (position == 1)
    {
        node->next = ListNode::head;
        ListNode::head = node;
        return ListNode::head;
    }

    ListNode *curr = ListNode::head;
    int counter = 1;

    while (curr != nullptr && counter < position - 1)
    {
        curr = curr->next;
        counter++;
    }

    if (position > 1 && curr != nullptr)
    {
        node->next = curr->next;
        curr->next = node;
    }else std::cout << "Invalid Position" << std::endl;
    return ListNode::head;
}

inline ListNode *deleteAtPosition(int position)
{
    if (position == 1 && ListNode::head != nullptr)
    {
        ListNode::head = ListNode::head->next;
        return ListNode::head;
    }

    ListNode *curr = ListNode::head;
    int counter = 1;

    while (curr != nullptr && counter < position - 1)
    {
        curr = curr->next;
        counter++;
    }

    if (position > 1 && curr != nullptr && curr->next != nullptr)
    {
        curr->next = curr->next->next;
    }else std::cout << "Invalid Position" << std::endl;
    return ListNode::head;
}

inline ListNode *updateAtPosition(int position, int NewVal)
{
    ListNode *curr = ListNode::head;
    int counter = 1;

    while (curr != nullptr && counter < position)
    {
        curr = curr->next;
        counter++;
    }

    if (position >= 1 && curr != nullptr)
    {
        curr->val = NewVal;
    }else std::cout << "Invalid Position" << std::endl;
    return ListNode::head;
}

inline bool search(int SearchVal)
{
    if (ListNode::head == nullptr) return false;
    ListNode *curr = ListNode::head;

    while (curr != nullptr)
    {
        if (curr->val == SearchVal) return true;
        curr = curr->next;
    }
    return false;
}

#endif

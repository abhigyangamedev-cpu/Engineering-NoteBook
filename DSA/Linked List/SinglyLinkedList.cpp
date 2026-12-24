#include "SinglyLinkedList.h"

int main()
{
    ListNode n1(10), n2(20), n3(30), n4(40), n5(50);

    std::cout << "Insert at head, middle and tail" << std::endl;
    insertAtPosition(&n1, 1);
    insertAtPosition(&n2, 2);
    insertAtPosition(&n3, 3);
    insertAtPosition(&n4, 2);
    insertAtPosition(&n5, 5);
    printList(ListNode::head);

    std::cout << "Insert at invalid positions" << std::endl;
    ListNode bad(99);
    insertAtPosition(&bad, 0);
    insertAtPosition(&bad, 10);
    printList(ListNode::head);

    std::cout << "Search" << std::endl;
    std::cout << "30 found: " << search(30) << std::endl;
    std::cout << "99 found: " << search(99) << std::endl;

    std::cout << "Update positions 1, 3 and 5" << std::endl;
    updateAtPosition(1, 11);
    updateAtPosition(3, 33);
    updateAtPosition(5, 55);
    printList(ListNode::head);

    std::cout << "Update at invalid positions" << std::endl;
    updateAtPosition(0, 1);
    updateAtPosition(6, 1);
    printList(ListNode::head);

    std::cout << "Delete middle, tail and head" << std::endl;
    deleteAtPosition(3);
    printList(ListNode::head);
    deleteAtPosition(4);
    printList(ListNode::head);
    deleteAtPosition(1);
    printList(ListNode::head);

    std::cout << "Delete at invalid positions" << std::endl;
    deleteAtPosition(0);
    deleteAtPosition(10);
    printList(ListNode::head);

    std::cout << "Delete everything, then operate on an empty list" << std::endl;
    deleteAtPosition(1);
    deleteAtPosition(1);
    printList(ListNode::head);
    deleteAtPosition(1);
    updateAtPosition(1, 5);
    std::cout << "11 found: " << search(11) << std::endl;

    return 0;
}

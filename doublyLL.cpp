#include <bits/stdc++.h>
using namespace std;
class Node {
public:
    int data;
    Node* next;
    Node* back;
    Node(int value, Node* nextNode = nullptr,
         Node* backNode = nullptr) {
        data = value;
        next = nextNode;
        back = backNode;
    }
};
Node* insertHead(Node* head, int val) {
    Node* newHead = new Node(val, head, nullptr);
    if (head != nullptr)
        head->back = newHead;
    return newHead;
}
Node* insertTail(Node* head, int val) {
    if (head == nullptr)
        return new Node(val);
    Node* temp = head;
    while (temp->next != nullptr)
        temp = temp->next;
    Node* newNode = new Node(val, nullptr, temp);
    temp->next = newNode;
    return head;
    //temp->next = newNode;
//newNode->next = nullptr;
//newNode->back = temp;
}
// Insert at k: 1 through length + 1
Node* insertk(Node* head, int val, int k) {
    if (k < 1) {
        cout << "Invalid k\n";
        return head;
    }
    if (k == 1)
        return insertHead(head, val);
    int cnt = 0;
    Node* temp = head;
    while (temp != nullptr) {
        cnt++;
        if (cnt == k - 1) {
            Node* newNode = new Node(val, temp->next, temp);
            if (temp->next != nullptr)
                temp->next->back = newNode;
            temp->next = newNode;
            return head;
        }
        temp = temp->next;
    }
    cout << "Invalid position\n";
    return head;
}
 /* cnt = 0;
Node* temp = head;

while (temp != nullptr) {
    cnt++;

    if (cnt == k - 1) {
        Node* newNode = new Node(val);

        newNode->next = temp->next;
        newNode->back = temp;

        if (temp->next != nullptr)
            temp->next->back = newNode;

        temp->next = newNode;

        return head;
    }

    temp = temp->next;
}

cout << "Invalid position\n";
return head;
}*/
//0-based indexing
Node* insertatIndex(Node* head, int val, int index) {
    if (index < 0) {
        cout << "Invalid index\n";
        return head;
    }
    if (index == 0)
        return insertHead(head, val);
    Node* temp = head;
    int cnt = 0;
    while (temp != nullptr) {
        if (cnt == index - 1) {
            Node* newNode = new Node(val, temp->next, temp);
            if (temp->next != nullptr)
                temp->next->back = newNode;
            temp->next = newNode;
            return head;
        }
        cnt++;
        temp = temp->next;
    }
    cout << "Invalid index\n";
    return head;
}
//0-based indexing
Node* insertBeforeIndex(Node* head, int val, int index) {
    if (index < 0 || head == nullptr) {
        cout << "Invalid index\n";
        return head;
    }
    if (index == 0)
        return insertHead(head, val);
    Node* temp = head;
    int cnt = 0;
    while (temp != nullptr) {
        //stop at node index, node at index must exist
        if (cnt == index) {
            Node* prev = temp->back;
            Node* newNode = new Node(val, temp, prev);
            prev->next = newNode;
            temp->back = newNode;
            return head;
        }
        cnt++;
        temp = temp->next;
    }
    cout << "Invalid index\n";
    return head;
}
//0-based indexing
Node* insertAfterIndex(Node* head, int val, int index) {
    if (index < 0) {
        cout << "Invalid index\n";
        return head;
    }
    Node* temp = head;
    int cnt = 0;
    while (temp != nullptr) {
        if (cnt == index) {
            Node* newNode = new Node(val, temp->next, temp);
            if (temp->next != nullptr)
                temp->next->back = newNode;
            temp->next = newNode;
            return head;
        }
        cnt++;
        temp = temp->next;
    }
    cout << "Invalid index\n";
    return head;
}

int main() {
    return 0;
}

#include <iostream>
using namespace std;
class Node {
public:
    int data;
    Node* next;
    Node(int value, Node* nextNode = nullptr) {
        data = value;
        next = nextNode;
    }
};
Node* insertHead(Node* head, int val) {
    Node* temp = new Node(val, head);
    return temp;
}
Node* insertTail(Node* head, int val) {
    if (head == nullptr) {
        return new Node(val);
    }
    Node* temp = head;
    while (temp->next != nullptr)
        temp = temp->next;
    Node* newNode = new Node(val);
    temp->next = newNode;
    return head;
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
            Node* newNode = new Node(val, temp->next);
            temp->next = newNode;
            return head;
        }
        temp = temp->next;
    }
    cout << "Invalid position\n";
    return head;
}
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
            Node* newNode = new Node(val, temp->next);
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
        //stop at node index-1, node at index must exist
        if (cnt == index - 1) {
            if (temp->next == nullptr)
                break;
            Node* newNode = new Node(val, temp->next);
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
Node* insertAfterIndex(Node* head, int val, int index) {
    if (index < 0) {
        cout << "Invalid index\n";
        return head;
    }
    Node* temp = head;
    int cnt = 0;
    while (temp != nullptr) {
        if (cnt == index) {
            Node* newNode = new Node(val, temp->next);
            temp->next = newNode;
            return head;
        }
        cnt++;
        temp = temp->next;
    }
    cout << "Invalid index\n";
    return head;
}
Node* insertBeforeValue(Node* head, int val, int target) {
    if (head == nullptr) {
        cout << "Target value not found\n";
        return head;
    }
    if (head->data == target)
        return insertHead(head, val);
    Node* temp = head;
    while (temp->next != nullptr) {
        if (temp->next->data == target) {
            Node* newNode = new Node(val, temp->next);
            temp->next = newNode;
            return head;
        }
        temp = temp->next;
    }
    cout << "Target value not found\n";
    return head;
}
//new node takes place of target, same as before value

int main() {
    return 0;
}

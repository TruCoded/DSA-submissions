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
Node* insertBeforeValue(Node* head, int val, int target) {
    if (head == nullptr) {
        cout << "Target value not found\n";
        return head;
    }
    if (head->data == target)
        return insertHead(head, val);
    Node* temp = head->next;
    while (temp != nullptr) {
        if (temp->data == target) {
            Node* prev = temp->back;
            Node* newNode = new Node(val, temp, prev);
            prev->next = newNode;
            temp->back = newNode;
            return head;
        }
        temp = temp->next;
    }
    cout << "Target value not found\n";
    return head;
}
//new node takes place of target, same as before value
Node* insertAtValue(Node* head, int val, int target) {
    return insertBeforeValue(head, val, target);
}
Node* insertAfterValue(Node* head, int val, int target) {
    Node* temp = head;
    while (temp != nullptr) {
        if (temp->data == target) {
            Node* newNode = new Node(val, temp->next, temp);
            if (temp->next != nullptr)
                temp->next->back = newNode;
            temp->next = newNode;
            return head;
        }
        temp = temp->next;
    }
    cout << "Target value not found\n";
    return head;
}
Node* deleteHead(Node* head) {
    if (head == nullptr) {
        cout << "Head not found\n";
        return head;
    }
    Node* temp = head;
    head = head->next;
    if (head != nullptr)
        head->back = nullptr;
    delete temp;
    return head;
}
Node* deleteTail(Node* head) {
    if (head == nullptr) {
        cout << "Tail not found\n";
        return head;
    }
    if (head->next == nullptr) {
        delete head;
        return nullptr;
    }
    Node* temp = head;
    while (temp->next != nullptr)
        temp = temp->next;
    temp->back->next = nullptr;
    delete temp;
    return head;
}
//1-based indexing
Node* deletek(Node* head, int k) {
    if (k < 1) {
        cout << "Invalid position\n";
        return head;
    }
    if (head == nullptr) {
        cout << "List is empty\n";
        return head;
    }
    if (k == 1)
        return deleteHead(head);
    int cnt = 1;
    Node* temp = head;
    while (temp != nullptr && cnt < k) {
        temp = temp->next;
        cnt++;
    }
    if (temp == nullptr) {
        cout << "Invalid position\n";
        return head;
    }
    temp->back->next = temp->next;
    if (temp->next != nullptr)
        temp->next->back = temp->back;
    delete temp;
    return head;
}
//0-based indexing
Node* deleteatIndex(Node* head, int index) {
    if (index < 0) {
        cout << "Invalid index\n";
        return head;
    }
    if (head == nullptr) {
        cout << "Empty list\n";
        return head;
    }
    if (index == 0)
        return deleteHead(head);
    int cnt = 0;
    Node* temp = head;
    while (temp != nullptr && cnt < index) {
        temp = temp->next;
        cnt++;
    }
    if (temp == nullptr) {
        cout << "Invalid index\n";
        return head;
    }
    temp->back->next = temp->next;
    if (temp->next != nullptr)
        temp->next->back = temp->back;
    delete temp;
    return head;
}
//0-based indexing

int main() {
    return 0;
}

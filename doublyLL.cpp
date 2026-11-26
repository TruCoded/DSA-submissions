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
Node* deleteBeforeIndex(Node* head, int index) {
    if (index < 0) {
        cout << "Invalid index\n";
        return head;
    }
    if (head == nullptr) {
        cout << "Empty list\n";
        return head;
    }
    if (index == 0) {
        cout << "No node before head\n";
        return head;
    }
    //node at index must exist, node before it gets deleted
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
    Node* del = temp->back;
    if (del == head)
        return deleteHead(head);
    del->back->next = temp;
    temp->back = del->back;
    delete del;
    return head;
}
//0-based indexing
Node* deleteAfterIndex(Node* head, int index) {
    if (index < 0) {
        cout << "Invalid index\n";
        return head;
    }
    Node* temp = head;
    int cnt = 0;
    while (temp != nullptr && cnt < index) {
        temp = temp->next;
        cnt++;
    }
    if (temp == nullptr) {
        cout << "Invalid index\n";
        return head;
    }
    if (temp->next == nullptr) {
        cout << "No node after tail\n";
        return head;
    }
    Node* del = temp->next;
    temp->next = del->next;
    if (del->next != nullptr)
        del->next->back = temp;
    delete del;
    return head;
}
Node* deletevalue(Node* head, int val) {
    if (head == nullptr) {
        cout << "Empty list\n";
        return head;
    }
    if (head->data == val)
        return deleteHead(head);
    Node* temp = head->next;
    while (temp != nullptr) {
        if (temp->data == val) {
            temp->back->next = temp->next;
            if (temp->next != nullptr)
                temp->next->back = temp->back;
            delete temp;
            return head;
        }
        temp = temp->next;
    }
    cout << "Value not found\n";
    return head;
}
Node* deletebeforevalue(Node* head, int target) {
    if (head == nullptr) {
        cout << "Empty list\n";
        return head;
    }
    if (head->data == target) {
        cout << "No node before head\n";
        return head;
    }
    Node* temp = head->next;
    while (temp != nullptr) {
        if (temp->data == target) {
            Node* del = temp->back;
            if (del == head)
                return deleteHead(head);
            del->back->next = temp;
            temp->back = del->back;
            delete del;
            return head;
        }
        temp = temp->next;
    }
    cout << "Target value not found\n";
    return head;
}
Node* deleteaftervalue(Node* head, int target) {
    Node* temp = head;
    while (temp != nullptr) {
        if (temp->data == target) {
            if (temp->next == nullptr) {
                cout << "No node after tail\n";
                return head;
            }
            Node* del = temp->next;
            temp->next = del->next;
            if (del->next != nullptr)
                del->next->back = temp;
            delete del;
            return head;
        }
        temp = temp->next;
    }
    cout << "Value not found\n";
    return head;
}
void print(Node* head) {
    if (head == nullptr) {
        cout << "List is empty\n";
        return;
    }
    Node* temp = head;
    while (temp != nullptr) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}
void printReverse(Node* head) {
    if (head == nullptr) {
        cout << "List is empty\n";
        return;
    }
    Node* temp = head;
    while (temp->next != nullptr)
        temp = temp->next;
    while (temp != nullptr) {
        cout << temp->data << " ";
        temp = temp->back;
    }
    cout << endl;
}
int main() {
    Node* head = nullptr;
    int choice, val, target, k, index, n;
    do {
        cout << "\n\n--- INSERT ---";
        cout << "\n1. Insert at head";
        cout << "\n2. Insert at tail";
        cout << "\n3. Insert at K (1-based)";
        cout << "\n4. Insert at index (0-based)";
        cout << "\n5. Insert before index";
        cout << "\n6. Insert after index";
        cout << "\n7. Insert at value";
        cout << "\n8. Insert before value";
        cout << "\n9. Insert after value";
        cout << "\n--- DELETE ---";
        cout << "\n10. Delete head";
        cout << "\n11. Delete tail";
        cout << "\n12. Delete at K (1-based)";
        cout << "\n13. Delete at index (0-based)";
        cout << "\n14. Delete before index";
        cout << "\n15. Delete after index";
        cout << "\n16. Delete value";
        cout << "\n17. Delete before value";
        cout << "\n18. Delete after value";
        cout << "\n--- OTHER ---";
        cout << "\n19. Create list";
        cout << "\n20. Display";
        cout << "\n21. Display reverse";
        cout << "\n0. Exit";
        cout << "\nEnter choice: ";
        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            choice = -1;
        }
        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> val;
                head = insertHead(head, val);
                break;
            case 2:
                cout << "Enter value: ";
                cin >> val;
                head = insertTail(head, val);
                break;
            case 3:
                cout << "Enter value and K: ";
                cin >> val >> k;
                head = insertk(head, val, k);
                break;
            case 4:
                cout << "Enter value and index: ";
                cin >> val >> index;
                head = insertatIndex(head, val, index);
                break;
            case 5:
                cout << "Enter value and index: ";
                cin >> val >> index;
                head = insertBeforeIndex(head, val, index);
                break;
            case 6:
                cout << "Enter value and index: ";
                cin >> val >> index;
                head = insertAfterIndex(head, val, index);
                break;
            case 7:
                cout << "Enter value and target: ";
                cin >> val >> target;
                head = insertAtValue(head, val, target);
                break;
            case 8:
                cout << "Enter value and target: ";
                cin >> val >> target;
                head = insertBeforeValue(head, val, target);
                break;
            case 9:
                cout << "Enter value and target: ";
                cin >> val >> target;
                head = insertAfterValue(head, val, target);
                break;
            case 10:
                head = deleteHead(head);
                break;
            case 11:
                head = deleteTail(head);
                break;
            case 12:
                cout << "Enter K: ";
                cin >> k;
                head = deletek(head, k);
                break;
            case 13:
                cout << "Enter index: ";
                cin >> index;
                head = deleteatIndex(head, index);
                break;
            case 14:
                cout << "Enter index: ";
                cin >> index;
                head = deleteBeforeIndex(head, index);
                break;
            case 15:
                cout << "Enter index: ";
                cin >> index;
                head = deleteAfterIndex(head, index);
                break;
            case 16:
                cout << "Enter value to delete: ";
                cin >> val;
                head = deletevalue(head, val);
                break;
            case 17:
                cout << "Enter target value: ";
                cin >> target;
                head = deletebeforevalue(head, target);
                break;
            case 18:
                cout << "Enter target value: ";
                cin >> target;
                head = deleteaftervalue(head, target);
                break;
            case 19:
                cout << "Enter number of nodes: ";
                cin >> n;
                if (n < 0) {
                    cout << "Invalid number\n";
                    break;
                }
                while (head != nullptr)
                    head = deleteHead(head);
                for (int i = 0; i < n; i++) {
                    cout << "Enter value: ";
                    cin >> val;
                    head = insertTail(head, val);
                }
                break;
            case 20:
                print(head);
                break;
            case 21:
                printReverse(head);
                break;
            case 0:
                cout << "Exiting...\n";
                break;
            default:
                cout << "Invalid choice\n";
        }
    } while (choice != 0);
    while (head != nullptr)
        head = deleteHead(head);
    return 0;
}
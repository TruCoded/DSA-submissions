#include <bits/stdc++.h>
using namespace std;
struct Node {
    int data;
    Node* prev;
    Node* next;
    Node(int val) {
        data = val;
        prev = nullptr;
        next = nullptr;
    }
};
void insertionSortDLL(Node* head) {
    if (head == nullptr || head->next == nullptr)
        return;
    for (Node* i = head->next; i != nullptr; i = i->next) {
        Node* j = i;
        // Walk backwards using prev, just like array insertion sort (j--)
        while (j->prev != nullptr && j->prev->data > j->data) {
            swap(j->prev->data, j->data);
            j = j->prev;
        }
    }
}
int main() {
    int n, x;
    cin >> n;
    Node* head = nullptr;
    Node* tail = nullptr;
    for (int i = 0; i < n; i++) {
        cin >> x;
        Node* temp = new Node(x);
        if (head == nullptr) {
            head = tail = temp;
        } else {
            tail->next = temp;
            temp->prev = tail;
            tail = temp;
        }
    }
    insertionSortDLL(head);
    Node* p = head;
    while (p != nullptr) {
        cout << p->data << " ";
        p = p->next;
    }
    return 0;
}
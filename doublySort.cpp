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

int main() {
    return 0;
}

#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
    Node(int x) {
        data = x;
        prev = NULL;
        next = NULL;
    }
};

Node* Partition(Node* low, int i, Node* high, int j, int& pivotIndx) {
    int pivot = low->data;
    Node* start = low;
    Node* end = high;
    int s = i, e = j;

    while (s < e) {
        while (s <= j && start->data <= pivot) {
            start = start->next;
            s++;
        }
        while (end->data > pivot) {
            end = end->prev;
            e--;
        }
        if (s < e) {
            swap(start->data, end->data);
        }
    }
    swap(low->data, end->data);
    pivotIndx = e;
    return end;
}

void Selectk(Node* head, int n, int k) {
    if (head == NULL || k < 0 || k >= n)
        return;

    Node* low = head;
    Node* high = head;
    while (high->next != NULL)
        high = high->next;

    int l = 0, h = n - 1;
    while (l <= h) {
        int pivotIndx;
        Node* pivotNode = Partition(low, l, high, h, pivotIndx);
        if (pivotIndx == k) {
            return;
        }
        else if (k < pivotIndx) {
            high = pivotNode->prev;
            h = pivotIndx - 1;
        }
        else {
            low = pivotNode->next;
            l = pivotIndx + 1;
        }
    }
}

int main() {
    int n, x, k;
    cin >> n;
    Node* head = NULL;
    Node* tail = NULL;
    for (int i = 0; i < n; i++) {
        cin >> x;
        Node* newNode = new Node(x);
        if (head == NULL) {
            head = tail = newNode;
        } else {
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        }
    }
    cin >> k;
    if (k < 1 || k > n) {
        cout << "Invalid k";
        return 0;
    }

    Selectk(head, n, k - 1);

    cout << "Kth smallest element: ";
    Node* temp = head;
    for (int i = 0; i < k - 1; i++)
        temp = temp->next;
    cout << temp->data;
    return 0;
}

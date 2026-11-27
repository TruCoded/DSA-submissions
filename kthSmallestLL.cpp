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

int main() {
    return 0;
}

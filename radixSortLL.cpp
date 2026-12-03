#include<iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void countingSort(Node* &head, int exp) {
    int count[10] = {0};
    Node* output[100];

    Node* temp = head;
    int n = 0;

    // Count occurrences of each digit
    while(temp != NULL) {
        int digit = (temp->data / exp) % 10;
        count[digit]++;
        temp = temp->next;
        n++;
    }

    // Cumulative count
    for(int i=1; i<10; i++) {
        count[i] += count[i-1];
    }

    // Store nodes in output array
    temp = head;
    Node* arr[100];

    for(int i=0; i<n; i++) {
        arr[i] = temp;
        temp = temp->next;
    }

    for(int i=n-1; i>=0; i--) {
        int digit = (arr[i]->data / exp) % 10;
        output[count[digit]-1] = arr[i];
        count[digit]--;
    }

    // Reconnect nodes
    head = output[0];

    for(int i=0; i<n-1; i++) {
        output[i]->next = output[i+1];
    }

    output[n-1]->next = NULL;
}

void radixSort(Node* &head) {
    int maxNum = 0;
    Node* temp = head;

    while(temp != NULL) {
        if(temp->data > maxNum)
            maxNum = temp->data;
        temp = temp->next;
    }

    for(int exp=1; maxNum/exp>0; exp*=10) {
        countingSort(head, exp);
    }
}

int main() {
    int arr[] = {170, 45, 75, 90, 802, 24, 2, 66};

    Node* head = NULL;
    Node* tail = NULL;

    for(int i=0; i<8; i++) {
        Node* p = new Node;
        p->data = arr[i];
        p->next = NULL;

        if(head == NULL)
            head = tail = p;
        else {
            tail->next = p;
            tail = p;
        }
    }

    radixSort(head);

    Node* temp = head;
    while(temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }

    return 0;
}
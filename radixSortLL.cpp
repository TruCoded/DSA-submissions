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

int main() {
    return 0;
}

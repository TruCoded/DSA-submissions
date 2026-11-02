#include <bits/stdc++.h>
using namespace std;
void binSort(int arr[], int n) {
    int max = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > max)
            max = arr[i];
    }
    int bin[max + 1] = {0}; //create bin
    for (int i = 0; i < n; i++) {
        bin[arr[i]]++; //check frequency
    }
    int j = 0; //index of the original array where we will put the sorted elements.
    for (int i = 0; i <= max; i++) {
        while (bin[i] > 0) {
            arr[j] = i; //Put the current number into the original array.
            j++; //Move to the next empty position.
            bin[i]--; //Reduce the frequency because we have inserted that occurrence.
        }
    }
}
int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    int arr[n];
    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    binSort(arr, n);
    cout << "Sorted array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}

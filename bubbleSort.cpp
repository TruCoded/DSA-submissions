#include <bits/stdc++.h>
using namespace std;
void bubble_sort(int arr[], int n) {
    for(int i = n-1; i >= 0; i--) { //after each pass, the largest unsorted element reaches its correct position at the end.
        int didSwap = 0;
        for(int j = 0; j <= i-1; j++) { //loop till i-1 bcoz after each pass, the largest element is at the end
            if(arr[j] > arr[j+1]) { 
                int temp = arr[j+1];
                arr[j+1] = arr[j];
                arr[j] = temp;
                didSwap = 1;
            }
        }
        if(didSwap == 0) {
            break;
        }
        cout << "runs\n";
    }
}
int main() {
    int n;
    cin >> n;
    int arr[n];
    for(int i = 0; i < n; i++)
        cin >> arr[i];
    bubble_sort(arr, n);
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}

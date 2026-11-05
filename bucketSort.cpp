#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, k;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    cout << "Enter number of buckets: ";
    cin >> k;
    int maxElement = arr[0];
    for (int i = 1; i < n; i++) {
        maxElement = max(maxElement, arr[i]);
    }
    maxElement++;
    vector<int> buckets[k];
    // Place elements into appropriate buckets
    for (int i = 0; i < n; i++) {
        int bucketIndex = (k * arr[i]) / maxElement;
        buckets[bucketIndex].push_back(arr[i]);
    }
    // Sort each bucket
    for (int i = 0; i < k; i++) {
        sort(buckets[i].begin(), buckets[i].end());
    }
    // Merge sorted buckets into original array
    int ind = 0;
    for (int i = 0; i < k; i++) {
        for (int j = 0; j < buckets[i].size(); j++) {
            arr[ind++] = buckets[i][j];
        }
    }
    cout << "Sorted array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}

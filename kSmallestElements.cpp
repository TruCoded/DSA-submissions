#include<iostream>
using namespace std;
int Partition(int arr[],int i,int j){
    int pivot=arr[i];
    int start=i,end=j;
    while(start<end){
        while(start<=j && arr[start]<=pivot)
            start++;
        while(arr[end]>pivot)
            end--;
        if(start<end)
            swap(arr[start],arr[end]);
    }
    swap(arr[i],arr[end]);
    return end;
}
void Selectk(int arr[],int low,int high,int k){
    while(low<=high){
       int pivotIndx=Partition(arr,low,high);
        if(pivotIndx==k)
            return;
        else if(k<pivotIndx)
            high=pivotIndx-1;
        else
            low=pivotIndx+1;
    }
}
int main() {
    int n;
    cin >> n;
    int arr[n];
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int k;
    cin >> k;
    if(k < 1 || k > n) {
        cout << "Invalid value of k";
        return 0;
    }
    Selectk(arr, 0, n - 1, k - 1);
    cout << k << " smallest elements: ";
    for(int i = 0; i < k; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}
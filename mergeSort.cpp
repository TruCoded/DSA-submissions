#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
        void merge(vector <int> &arr, int low, int mid, int high){
            vector<int> temp;
            int left=low;
            int right=mid+1;
            while(left<=mid && right <=high){
                if(arr[left]<=arr[right]){
                    temp.push_back(arr[left]);
                    left++;
                }
                else{
                    temp.push_back(arr[right]);
                    right++;
                }
            }
        while(left<=mid){
            temp.push_back(arr[left]);
            left++;
        }
        while(right<=high){
            temp.push_back(arr[right]);
            right++;
        }
        //loop copies the sorted numbers from the temporary vector temp back into the original array arr at the exact positions
        for(int i=low; i<=high;i++){
            arr[i]=temp[i-low];
        }
    }
    void ms(vector<int> &arr, int low, int high){
            if (low==high) return;
            int mid=(low+high)/2;
            ms(arr,low,mid);
            ms(arr,mid+1,high);
            merge(arr,low,mid,high);
}
        void mergeSort(vector<int>& arr,int n){
        ms(arr,0,n-1);
    }
};
int main(){
    vector<int> arr={5,2,3,1,4};
    Solution sol;
    sol.mergeSort(arr,arr.size());
    for(int i=0;i<arr.size();i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}

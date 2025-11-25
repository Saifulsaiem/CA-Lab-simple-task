#include<bits/stdc++.h>
using namespace std;

void insertion_sort(vector<int>& arr , int n){
    for(int i =1; i <n; i++){
        int curr = arr[i];
        int prev = i-1;

        while (prev >=0 && arr[prev] > curr)
        {
            arr[prev +1] = arr[prev];
            prev--;
        }

        arr[prev+1] =curr;
    }
}


int main(){
    int n;
    cout<<"Enter the size of the array\n";
    cin>>n;
    vector<int> arr(n);
    cout<<"Enter the the array\n";
    for(int i = 0; i <n; i++){
        cin>> arr[i];
    }

    insertion_sort(arr, n);

    cout<<"Here is the sorted array\n";
    for(int i=0; i<n; i++){
        cout<<arr[i] << " ";
    }
    return 0;
}
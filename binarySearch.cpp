#include<bits/stdc++.h>
using namespace std;

int bSearch(vector<int> arr, int n, int tar){
    int st=0, end=n;

    while (st <end)
    {
        int mid= (st+end)/2;
        if(tar > arr[mid]){
            st =mid+1;
        } 
        else if(tar<arr[mid]){
            end = mid-1;
        }
        else{
            return mid;
        }
    }
    return -1;
}

int main() {
  int n, tar;
  cout << "Enter number of elements: ";
  cin >> n;

  vector<int> arr(n);
  cout << "Enter the elements in sorted or ascending order:\n";
  for (int i = 0; i < n; i++) {
    cin >> arr[i];
  }

cout << "Enter the target: ";
  cin >> tar;

 cout<< bSearch(arr, n, tar) << " is the index number of " << tar;

  return 0;
}
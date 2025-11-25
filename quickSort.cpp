#include<bits/stdc++.h>
using namespace std;

int partition(vector<int> &arr, int st, int end){
    int idx = st-1;
    int pivot= arr[end];

    for(int j=st; j<end; j++){
        if(arr[j]<=pivot){
            idx++;
            swap(arr[j],arr[idx]);
        }
    }
    idx++;
    swap(arr[end], arr[idx]);
    return idx;
}


void qS(vector<int> &arr, int st, int end){
    if(st<end){
        int pI= partition(arr, st, end);
        qS(arr, st, pI-1);
        qS(arr, pI+1, end);

    }
}



int main() {
  int n;
  cout << "Enter number of elements: ";
  cin >> n;

  vector<int> arr(n);
  cout << "Ente elements:\n";
  for (int i = 0; i < n; i++) {
    cin >> arr[i];
  }

  qS(arr, 0, n - 1);

  cout << "Sorted array: ";
  for (int i = 0; i < n; i++) {
    cout << arr[i] << " ";
  }
  cout << "\n";

  return 0;
}
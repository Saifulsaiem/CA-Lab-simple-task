#include<bits/stdc++.h>
using namespace std;

void countingSort(vector<int>& arr, int n, int div){
    vector<int>  output(n);
    int count[10] = {0};

    for (int i = 0; i < n; i++)
        count[(arr[i] / div) % 10]++;

    for (int i = 1; i < 10; i++)
        count[i] += count[i - 1];

    for (int i = n - 1; i >= 0; i--) {
       int digit = (arr[i] / div) % 10;
        output[count[digit] - 1] = arr[i];
        count[digit]--;
    }

    for (int i = 0; i < n; i++)
        arr[i] = output[i];
}

void rS(vector<int> &arr,int n){
    int max = *max_element(arr.begin(), arr.end());
    for(int div = 1; max / div > 0; div *= 10){
        countingSort(arr, n, div);
    }
}

int main() {
  int n;
  cout << "Enter number of elements: \n";
  cin >> n;

  vector<int> arr(n);
  cout << "Enter " << n << " elements:\n";
  for (int i = 0; i < n; i++) {
    cin >> arr[i];
  }

  rS(arr,n);

  cout << "Sorted array: \n";
  for (int i = 0; i < n; i++) {
    cout << arr[i] << " ";
  }
  cout << "\n";

  return 0;
}
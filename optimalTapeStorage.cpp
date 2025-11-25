#include<bits/stdc++.h>
using namespace std;
int optimalTapeStorage(vector<int>& files, int n){
    sort(files.begin(), files.end());

    int total=0,sum=0;
     for(int i =0; i<n; i++){
        sum+=files[i];
        total+=sum;
     }
     return total;
}


int main() {
    int n;
    cout << "Enter number of files: ";
    cin >> n;
    vector<int> files(n);
    cout << "Enter the file sizes; \n";
  for (int i = 0; i < n; i++) {
    cin >> files[i];
  }

  cout << "\nTotal Retrieval Time: " << optimalTapeStorage(files,n) << endl;
   return 0;
}
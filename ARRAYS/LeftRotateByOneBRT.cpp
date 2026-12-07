#include<bits/stdc++.h>
using namespace std;
void leftRotateByOnePlace(vector<int>& arr){
    int n = arr.size();
    if(n <= 1) {
        return;
    }
    vector<int> temp(n);
    for(int i = 1; i < n; i++){
        temp[i-1] = arr[i];
    }
    temp[n-1] = arr[0];
    arr = temp;
}
int main(){
    vector<int> arr = {1, 2, 3, 4, 5};
    leftRotateByOnePlace(arr);
    cout << "Rotated Array: ";
    for(int num : arr){
        cout << num << " ";
    }
    cout << "\n";

    return 0;
}
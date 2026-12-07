#include<bits/stdc++.h>
using namespace std;
int secLargest(vector<int>& arr) {
    int n = arr.size();
    if(n < 2) {
        return -1;
    }
    int largest = INT_MIN;
    int secLarge = INT_MIN;
    for(int i = 0; i < n; i++){
        if(arr[i] > largest) {
            secLarge = largest;
            largest = arr[i];
        } else if(arr[i] > secLarge && arr[i] != largest){
            secLarge = arr[i];
        }
    }
    return secLarge == INT_MIN ? -1 : secLarge;
}
int main() {
    vector<int> arr = {8, 8, 7, 6, 5};
    cout << "The Second Largest Element is: " << secLargest(arr);
}
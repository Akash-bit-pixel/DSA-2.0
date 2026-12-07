#include<bits/stdc++.h>
using namespace std;
int largestElement(vector<int>& arr) {
    int n = arr.size();
    int largest = INT_MIN;
    for(int i = 0; i < n; i++) {
        if(arr[i] > largest) {
            largest = arr[i] ;
        }
    }
    return largest;
}
int main() {
    vector<int> arr = {-4, -3, 0, 1, -8};
    cout << "Largest Element is: " << largestElement(arr);
}
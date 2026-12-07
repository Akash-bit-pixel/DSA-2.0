#include<bits/stdc++.h>
using namespace std;
int secLargest(vector<int>& arr ) {
    int n = arr.size();
    if(n < 2) {
        return -1;
    }
    sort(arr.begin(), arr.end());
    int largest = arr.back();
    int secLarge = -1;
    for(int i = n-2; i >= 0; i--) {
        if(arr[i] != largest) {
            secLarge = arr[i];
            break;
        }
    }
    return secLarge;

}
int main() {
    vector<int> arr = {8, 8, 7, 6, 5};
    cout << "The Second Largest Element is: " << secLargest(arr);
}
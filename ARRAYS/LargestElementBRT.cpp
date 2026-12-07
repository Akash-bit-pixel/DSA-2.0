#include<bits/stdc++.h>
using namespace std;
int largestElement(vector<int>& arr) {
    sort(arr.begin(), arr.end());
    int largest = arr[arr.size()-1];
    return largest;
}
int main() {
    vector<int> arr = {-4, -3, 0, 1, -8};
    cout << "Largest Element is: " << largestElement(arr);
}
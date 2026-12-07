#include<bits/stdc++.h>
using namespace std;
int linearSearch(vector<int>& arr, int target) {
    int n = arr.size();
    for(int i = 0; i < n; i++) {
        if(arr[i] == target) {
            return i;
        }
    }
    return -1;
}
int main() {
    vector<int> arr = {2, 3, 4, 5, 3};
    int target = 3;
    cout << linearSearch(arr, target);
}
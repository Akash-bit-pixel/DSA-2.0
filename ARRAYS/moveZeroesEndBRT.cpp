#include<bits/stdc++.h>
using namespace std;

void moveZeroes(vector<int>& arr) {
    int n = arr.size();
    if(n < 0) {
        return;
    }
    vector<int> temp;
    for(int i = 0; i < n; i++) {
        if(arr[i] != 0){
            temp.push_back(arr[i]);
        }
    }
    while(temp.size() < n){
        temp.push_back(0);
    }
    arr = temp;
}
int main() {
    vector<int> arr = {0, 1, 4, 0, 5, 2};
    moveZeroes(arr);
    for(int num : arr) {
        cout << num << " ";
    }
}
// Time Complexity: O(N)
// Space Complexity: O(N)
#include<bits/stdc++.h>
using namespace std;
 
void moveZeroes(vector<int>& arr) {
    int left = 0;
    for(int right = 0; right < arr.size(); right++){
        if(arr[right] != 0){
            swap(arr[left], arr[right]);
            left++;
        }
    }
}
int main() {
    vector<int> arr = {0, 1, 4, 0, 5, 2};
    moveZeroes(arr);
    for(int num : arr) {
        cout << num << " ";
    }
}
// Time Complexity: O(N)
// Space Complexity: O(1)
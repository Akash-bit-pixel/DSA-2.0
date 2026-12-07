#include<bits/stdc++.h>
using namespace std;
int maxConsecutiveOnes(vector<int>& arr) {
    int n = arr.size();
    int maxLength = 0;
    for(int i = 0; i < n; i++) {
        for(int j = i; j < n; j++) {
            bool allOnes = true;

            for(int k = i; k <= j; k++){
                if(arr[k] == 0){
                    allOnes = false;
                    break;
                }
            }
            if(allOnes){
                maxLength = max(maxLength, j - i + 1);
            }
        }
    }
    return maxLength;
}
int main(){
    vector<int> arr = {1,1,0,1,1,1};
    cout << maxConsecutiveOnes(arr);
}
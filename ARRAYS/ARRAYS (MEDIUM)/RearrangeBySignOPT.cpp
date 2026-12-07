#include<bits/stdc++.h>
using namespace std;
vector<int> rearrangeArray(vector<int>& nums) {
    int n = nums.size();
    vector<int> ans(n, 0);
    int posIndex = 0, negIndex = 1;
    for(int i = 0; i < n; i++){
        if(nums[i] < 0){
            ans[negIndex] = nums[i];
            negIndex += 2;
        } else {
            ans[posIndex] = nums[i];
            posIndex += 2;
        }
    }
    return ans;
}
int main(){
    vector<int> nums = {2, 4, 5, -1, -3, -4};
    vector<int> ans = rearrangeArray(nums);
    for(int num : ans){
        cout << num << " ";
    }
    return 0;
}
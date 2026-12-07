#include<bits/stdc++.h>
using namespace std;
vector<int> rearrangeArray(vector<int>& nums) {
    int n = nums.size();
    vector<int> pos, neg;
    for(int i = 0; i < n; i++){
        if(nums[i] > 0) pos.push_back(nums[i]);
        else neg.push_back(nums[i]);
    }
    for(int i = 0; i < n/2; i++){
        nums[2 * i] = pos[i];
        nums[2 * i + 1] = neg[i];
    }
    return  nums;
}
int main(){
    vector<int> nums = {2, 4, 5, -1, -3, -4};
    vector<int> ans = rearrangeArray(nums);
    for(int num : ans){
        cout << num << " ";
    }
    return 0;
}
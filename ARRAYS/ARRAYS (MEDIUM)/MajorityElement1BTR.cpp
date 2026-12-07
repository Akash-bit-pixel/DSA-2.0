#include<bits/stdc++.h>
using namespace std;
int majorityElement(vector<int>& nums) {
    int n = nums.size();
    unordered_map<int, int> mpp;
    for(int num : nums){
        mpp[num]++;
    }
    for(auto& pair : mpp) {
        if(pair.second > n / 2){
            return pair.first;
        }
    }
    return -1;
}
int main(){
    vector<int> nums = {2, 2, 1, 1, 1, 2, 2};
    cout << "The Majority Element is: " << majorityElement(nums);
}
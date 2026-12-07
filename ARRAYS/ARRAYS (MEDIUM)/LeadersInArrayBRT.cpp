#include<bits/stdc++.h>
using namespace std;
vector<int> leaders(vector<int>& nums) {
    int n = nums.size();
    vector<int> ans;
    for(int i = 0; i < n; i++){
        bool leader = true;
        for(int j = i+1; j < n; j++){
            if(nums[j] >= nums[i]){
                leader = false;
                break;
            }
        }
        if(leader){
            ans.push_back(nums[i]);
        }
    }
    return ans;
}
int main() {
    vector<int> nums = {1, 2, 5, 3, 1, 2};
    vector<int>ans = leaders(nums);
    for(int x : ans) {
        cout << x << " ";
    }
}

#include<bits/stdc++.h>
using namespace std;
vector<int> leaders(vector<int>& nums){
    int n = nums.size();
    vector<int> ans;
    if(nums.empty()){
        return ans;
    }
    int max = nums[nums.size()-1];
    ans.push_back(nums[nums.size()-1]);

    for(int i = n-2; i >= 0; i--){
        if(nums[i] > max){
            ans.push_back(nums[i]);
            max = nums[i];
        }
    }
    reverse(ans.begin(), ans.end());
    return ans;
}
int main() {
    vector<int> nums = {1, 2, 5, 3, 1, 2};
    vector<int>ans = leaders(nums);
    for(int x : ans) {
        cout << x << " ";
    }
}

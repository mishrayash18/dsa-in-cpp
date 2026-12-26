#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;


int majorityElement(vector<int>& nums) {
    unordered_map<int, int> mp;

    for (int i=0; i<nums.size(); i++) {
        mp[nums[i]]++;
    }

    int ans = 0;
    for (const auto& pair : mp) {
        if (pair.second > nums.size()/2) ans=pair.first;
    }

    return ans;
    
}

int main() {
    vector<int> nums = {3,3,4,3,2,3,3};
    cout << majorityElement(nums);
    return 0;
}
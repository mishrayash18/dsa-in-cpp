// 

#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

vector <int> twosum(vector<int>& nums, int target) {
    vector<int> ans = {};
    unordered_map<int, int> mp;
    
    for (int i=0; i<nums.size(); i++) {
        if (mp.find(target-nums[i]) != mp.end()) {
            ans.push_back(i);
            ans.push_back(mp[target-nums[i]]);
        }

        else {
            mp[nums[i]] = i;
        }
    }
    return ans;

}

int main() {
    vector<int> nums = {2,7,11,15};
    vector<int> res = twosum(nums, 9);

    for (int val:res) {
        cout << val << endl;
    }
    return 0;
}
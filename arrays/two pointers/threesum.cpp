#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<vector<int>> threesum(vector<int>& nums) {
    
    sort(nums.begin(), nums.end());
    vector<vector<int>> ans;
    for (int i=0; i<nums.size()-2; i++) {
        if (i>0 && nums[i]==nums[i-1]) continue;

        int j = i+1;
        int k = nums.size()-1;

        while(j<k) {
            if (nums[i]+nums[j]+nums[k]==0) {
                ans.push_back({nums[i],nums[j],nums[k]});
                j++;
                k--;
                while (j<k && nums[j]==nums[j-1]) j++;
                while (j<k && nums[k]==nums[k+1]) k--; 
            }
            
            else if (nums[i]+nums[j]+nums[k]<0) j++;
            else k--;
        }
    }

    return ans;
}

int main() {
    vector<int> nums = {-1,0,1,2,-1,-4};
    vector<vector<int>> res = threesum(nums);

    for (vector<int> vals : res) {
        for (int val : vals) {
            cout << val << endl;
        }
        cout << endl;
    }
}
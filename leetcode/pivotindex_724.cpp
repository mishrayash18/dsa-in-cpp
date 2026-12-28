#include <iostream>
#include <vector>
using namespace std;

int pivotindex(vector<int>& nums) {
    vector<int> prefix(nums.size());
    prefix[0] = nums[0];
    
    for (int i=1; i<nums.size(); i++) {
        prefix[i] = prefix[i-1]+nums[i];
    }

    for (int j=0; j<nums.size(); j++) {
        int leftsum = prefix[j]-nums[j];
        int rightsum = prefix[nums.size()-1]-prefix[j];

        if (leftsum == rightsum) return j;
    }

    return -1;
}

int main() {
    vector<int> nums = {2,1,-1};
    cout << pivotindex(nums);

}
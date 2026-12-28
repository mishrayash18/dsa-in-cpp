#include <iostream>
#include <vector>
using namespace std;

vector<int> buildprefix(vector<int>& nums) {
    vector<int> prefix(nums.size());

    prefix[0] = nums[0];

    for (int i=1; i<nums.size(); i++) {
        prefix[i]=prefix[i-1]+nums[i];
    }
    return prefix;
}

int rangesum(vector<int>& prefix, int l, int r) {
    if (l==0) return prefix[r];

    return prefix[r]-prefix[l-1];
}

int main() {
    vector<int> nums = {3,2,5,1,6,4};
    vector<int> prefix = buildprefix(nums);

    cout << rangesum(prefix, 1, 4);

}





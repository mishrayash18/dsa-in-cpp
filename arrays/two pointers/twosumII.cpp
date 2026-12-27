#include <iostream>
#include <vector>
using namespace std;

vector<int> twoSumSorted(vector<int>& nums, int target) {
    int i=0;
    int j=nums.size()-1;

    while (i<j) {
        if (nums[i]+nums[j] == target) {
            return {i,j};
        }

        else if (nums[i]+nums[j] < target) {
            i++;
        }

        else {
            j--;
        }
    }

    return {};

}

int main() {
    vector<int> nums = {2,3,4,7,11,15};
    vector<int> ans = twoSumSorted(nums, 10);

    for (int val : ans) {
        cout << val << endl;
    }
    return 0;
}
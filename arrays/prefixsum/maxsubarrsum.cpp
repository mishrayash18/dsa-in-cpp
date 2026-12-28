// KADANES ALGORITHM
#include <iostream>
#include <vector>
using namespace std;

int maxsubarrsum(vector<int>& nums) {
    int currsum = nums[0];
    int maxsum = nums[0];

    for (int i=0; i<nums.size(); i++) {
        currsum+=nums[i];

        if (currsum<0) currsum = 0;

        maxsum = max(maxsum, currsum);
    }

    return maxsum;
}

int main() {
    vector<int> nums = {-2,1,-3,4,-1,2,1,-5,4};
    cout << maxsubarrsum(nums);


}
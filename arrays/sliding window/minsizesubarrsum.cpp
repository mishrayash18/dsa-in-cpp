#include <iostream>
#include <vector>
using namespace std;

int minsubarraylen(vector<int>& nums, int target) {
    int left=0;
    int right=0;

    int currsum=0;

    int minlength=INT16_MAX;

    while(right<nums.size()) {
        currsum+=nums[right];
        right++;

        while (currsum>=target) {
            minlength = min(minlength, (right-left));
            currsum -= nums[left];
            left++;
        }
    }

    return minlength;
}

int main() {
    vector<int> nums = {2,3,1,2,4,3};
    cout << minsubarraylen(nums, 7);
    
}
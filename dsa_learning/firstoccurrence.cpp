#include <iostream>
#include <vector>
using namespace std;

int firstOccurrence(vector<int>& nums, int target) {
    int left = 0;
    int right = nums.size()-1;
    int ans = -1;

    while (left<=right) {
        int mid = left+(right-left)/2;

        if (nums[mid]<target) {
            left = mid+1;
        }

        else if (nums[mid]>target) {
            right = mid-1;
        }

        else {
            ans = mid;
            
            right = ans-1;
        }

    }

    return ans;
}
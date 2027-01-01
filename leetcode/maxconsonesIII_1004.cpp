#include <iostream>
#include <vector>
using namespace std;

int longestones(vector<int>& nums, int k) {
    int left=0;
    int right=0;
    int maxones=0;
    int zerocount=0;

    while (right<nums.size()) {
        if (nums[right]==0) {
            zerocount++;
        }

        while (zerocount>k) {
            if (nums[left]==0) zerocount--;
            left++;
        }

        right++;

        maxones = max(maxones, right-left);
    }

    return maxones;
}
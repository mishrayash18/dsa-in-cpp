#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

bool haspairsum(vector<int> nums, int target) {
    unordered_set<int> s;
    for (int i=0; i<nums.size(); i++) {
        if (s.find(target-nums[i]) != s.end()) return true;

        else s.insert(nums[i]);
    }

    return false;
}

int main() {
    cout << haspairsum({4,3,5,11,7}, 14);
}
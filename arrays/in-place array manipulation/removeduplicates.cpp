// IN PLACE ARRAY MANIPULATION

#include <iostream>
#include <vector>
using namespace std;

int removeDuplicates(vector<int>& nums) {
    if (nums.empty()) return 0;

    int i = 1;
    int j = 1;

    while (i<nums.size()) {
        if (nums[i] != nums[j-1]) {
            nums[j]=nums[i];
            j++;
        }

        i++;
    }
    return j;
}

int main() {
    vector<int> nums = {1,1,1,1,2,2,2,3,3,3,4,4,4,};
    cout << removeDuplicates(nums);
}
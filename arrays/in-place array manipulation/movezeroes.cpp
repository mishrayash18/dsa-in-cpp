// IN PLACE ARRAY MANIPULATION

#include <iostream>
#include <vector>
using namespace std;

void moveZeroes(vector<int>& nums) {
    int j=0;
    int i=0;
    
    while (i<nums.size()) {

        if (nums[i]!=0) {
            nums[j] = nums[i];
            j++; 
        }

        i++;
    }

    while (j<nums.size()) {
        nums[j]=0;
        j++;
    }
}

int main() {
    vector<int> nums = {1,1,0,3,12};
    moveZeroes(nums);

    for (int x : nums) {
        cout << x << endl;
    }
}
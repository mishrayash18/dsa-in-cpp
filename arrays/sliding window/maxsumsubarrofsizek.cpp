#include <iostream>
#include <vector>
using namespace std;

int maxsumk(vector<int>& nums, int k) {
    int i=0;
    int j=k-1;
    int currsum=0;
    int maxsum=0;
    
    for (int m=0; m<=j; m++) {
        currsum+=nums[m];
    }

    maxsum = currsum;
    j+=1;
    while (j<nums.size()) {
        currsum+=nums[j];
        currsum-=nums[i];
        maxsum = max(currsum, maxsum);
        j++;
        i++;
    }

    return maxsum;
}

int main() {
    vector<int> nums = {2,1,5,1,3,2};
    cout << maxsumk(nums, 3);


}
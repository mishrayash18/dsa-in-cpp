#include <iostream>
#include <vector>
using namespace std;

int highestaltitutde(vector<int>& nums) {
    int maxalt = 0;
    int curralt = 0;

    for (int i=0; i<nums.size(); i++) {
        curralt = curralt+nums[i];
        maxalt = max(maxalt, curralt);
        
    }

    return maxalt;
}
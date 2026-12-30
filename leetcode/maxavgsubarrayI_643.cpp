#include <iostream>
#include <vector>
using namespace std;

double findmaxavg(vector<int>& nums, int k) {
    int i=0;
    int j=k-1;
    int currsum=0;
    float maxavg=0;
    float curravg=0;
    
    for (int m=0; m<=j; m++) {
        currsum+=nums[m];
    }
    curravg = (double)currsum/k;
    maxavg = curravg;
    j+=1;
    while (j<nums.size()) {
        currsum+=nums[j];
        currsum-=nums[i];
        curravg = (double)currsum/k;
        maxavg = max(curravg, maxavg);
        j++;
        i++;
    }

    return maxavg;
}

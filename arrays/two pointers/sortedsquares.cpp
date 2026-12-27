#include <iostream>
#include <vector>
using namespace std;

vector<int> sortedsquares(vector<int>& nums) {
    int i = 0;
    int j = nums.size()-1;
    int pos = nums.size()-1;
    vector<int> ans(nums.size());
    while(i<=j) {
        if (nums[i]*nums[i] < nums[j]*nums[j]) {
            ans[pos] = nums[j]*nums[j];
            j--;

        }

        else {
            ans[pos]=nums[i]*nums[i];
            i++;
        }
        pos--;
    }

    return ans;
}

int main() {
    vector<int> nums = {-4,-1,0,3,10};
    vector<int> res = sortedsquares(nums);

    for (int val: res) {
        cout << val << endl;
    }
}
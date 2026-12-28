#include <iostream>
#include <vector>   
#include <unordered_map>
using namespace std;

// int subarraysum(vector<int>& nums, int k) {
//     unordered_map<int, int> mp;
//     int count=0;

//     vector<int> prefix(nums.size());

//     prefix[0] = nums[0];

//     for (int i=1; i<nums.size(); i++) {
//         prefix[i] = prefix[i-1]+nums[i];
//     }

//     for (int j=0; j<nums.size(); j++) {
//         if (prefix[j]==k) count++;

//         else if (mp.find(prefix[j]-k)!=mp.end()) count+=mp[prefix[j]-k];

//         mp[prefix[j]]++;
//     }

//     return count;
    
// }




// BETTER SPACE COMPLEXITY
// int subarraysum(vector<int>& nums, int k) {
//     unordered_map<int, int> mp;
//     int count=0;
//     int prefix = 0;
//     mp[0]=1;

//     for (int j=0; j<nums.size(); j++) {
//         prefix+=nums[j];

//         if (mp.find(prefix-k)!=mp.end()) count+=mp[prefix-k];

//         mp[prefix]++;
//     }

//     return count;
    
// }

// int main() {
//     vector<int> nums = {1,2,3,-2,2};
//     cout << subarraysum(nums, 3);
    
// }













int subarraysum(vector<int>& nums, int k) {
    int count = 0;
    unordered_map<int, int> mp;
    
    vector<int> prefix(nums.size());
    prefix[0]=nums[0];

    for (int i=1; i<nums.size(); i++) {
        prefix[i] = prefix[i-1]+nums[i];
    }

    for (int j=0; j<nums.size(); j++) {
        if (prefix[j]==k) count++;

        else if (mp.find(prefix[j]-k)!=mp.end()) count+=mp[prefix[j]-k];

        mp[prefix[j]]++;
    }

    return count;
}
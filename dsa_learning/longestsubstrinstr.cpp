#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;

int longestUniqueSubstr(string s) {
    int maxlen = 0;
    int left = 0;
    unordered_map<char, int> mp;

    for (int right=0; right<s.size(); right++) {
        char c = s[right];
        
        mp[c]++;

        while (mp[c]>1) {
            mp[s[left]]--;
            left++;
        }
        maxlen = max(maxlen, right-left+1);
    }

    return maxlen;
}

int main() {
    cout << longestUniqueSubstr("abcabcbb");
}

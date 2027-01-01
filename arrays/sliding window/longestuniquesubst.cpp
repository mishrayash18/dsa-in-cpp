#include <iostream>
#include <string>
#include <unordered_set>
using namespace std;

int lengthoflongestsubstring(string s) {
    int left=0;
    int right=0;
    unordered_set<char> seen;
    int maxcount=0;

    while (right<s.size()) {

        while(seen.find(s[right]) != seen.end()) {
            seen.erase(s[left]);
            left++;
        }
        
        seen.insert(s[right]);

        maxcount = max(maxcount, right-left+1);

        right++;
    }

    return maxcount;
}

int main() {
    cout << lengthoflongestsubstring("abcabcbb");

}
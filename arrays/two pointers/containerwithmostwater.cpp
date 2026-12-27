#include <iostream>
#include <vector>
using namespace std;

int maxarea(vector<int>& heights) {
    int i=0;
    int j=heights.size()-1;
    int maxar=0;

    while(i<j) {
        int currarea = min(heights[i], heights[j]) * (j-i);
        maxar = max(maxar, currarea);

        if (heights[i]<heights[j]) i++;

        else j--;
    }
    return maxar;
}

int main() {
    vector<int> heights = {1,8,6,2,5,4,8,3,7};
    cout << maxarea(heights);
}
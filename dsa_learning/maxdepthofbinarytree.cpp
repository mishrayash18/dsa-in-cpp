#include <iostream>
#include <algorithm>
using namespace std;

struct node {
    node* left;
    int data;
    node* right;

    node(int x) {
        data=x;
        left=right=nullptr;
    }
};

int maxdepth(node* root) {
    if (root==nullptr) return 0;

    int leftdepth = maxdepth(root->left);
    int rightdepth = maxdepth(root->right);

    int maxdepth = 1+max(leftdepth, rightdepth);

    return maxdepth;
}
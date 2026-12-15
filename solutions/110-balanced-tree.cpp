
#include <iostream>
#include <algorithm>
#include <cmath>
using namespace std;

// TreeNode structure
struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int x) {
        val = x;
        left = NULL;
        right = NULL;
    }
};

// Solution class
class Solution {
public:

    // Calculate height of binary tree
    int height(TreeNode* root) {
        if (root == NULL) {
            return 0;
        }

        int lefttree = height(root->left);
        int righttree = height(root->right);

        int combineheight = max(lefttree, righttree) + 1;

        return combineheight;
    }

    // Check whether binary tree is balanced
    bool isBalanced(TreeNode* root) {

        if (root == NULL) {
            return true;
        }

        int lefttree = height(root->left);
        int righttree = height(root->right);

        int diff = abs(lefttree - righttree);

        bool currnode = (diff <= 1);

        bool leftBalanced = isBalanced(root->left);
        bool rightBalanced = isBalanced(root->right);

        if (currnode && leftBalanced && rightBalanced) {
            return true;
        }
        else {
            return false;
        }
    }
};

// Main function
int main() {

  

    TreeNode* root = new TreeNode(1);

    root->left = new TreeNode(2);
    root->right = new TreeNode(3);

    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);

    Solution solution;

    bool result = solution.isBalanced(root);

    if (result) {
        cout << "The binary tree is Balanced." << endl;
    }
    else {
        cout << "The binary tree is NOT Balanced." << endl;
    }

    return 0;
}

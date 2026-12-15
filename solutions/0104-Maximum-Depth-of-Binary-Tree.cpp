
#include <iostream>
#include <queue>
using namespace std;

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

class Solution {
public:
    int maxDepth(TreeNode* root) {
        if (root == NULL)
            return 0;

        queue<TreeNode*> q;
        q.push(root);
        q.push(NULL);

        int count = 1;

        while (!q.empty()) {
            TreeNode* front = q.front();
            q.pop();

            if (front == NULL) {
                if (!q.empty()) {
                    count++;
                    q.push(NULL);
                }
            } 
            else {
                if (front->left)
                    q.push(front->left);

                if (front->right)
                    q.push(front->right);
            }
        }

        return count;
    }
};

int main() {
    Solution solution;

    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);

    int depth = solution.maxDepth(root);

    cout << "Maximum depth of the binary tree: "
         << depth << endl;

    return 0;
}

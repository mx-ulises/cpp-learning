/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

struct Minimals {
    int first;
    int second;
};

class Solution {
private:
    bool isLeaf(TreeNode* node) {
        return node->left == nullptr && node->right == nullptr;
    }

    int getValidMinimal(int a, int b) {
        if (a == -1) return b;
        if (b == -1) return a;
        return min(a, b);
    }

    int getAlternativeSecondMinimal(TreeNode* smaller, TreeNode* larger) {
        int alternativeSecondMinimal = larger->val;
        if (smaller->val == larger->val) {
            alternativeSecondMinimal = findMinimals(larger).second;
        }
        return alternativeSecondMinimal;
    }

    Minimals evaluateChildren(TreeNode* smaller, TreeNode* larger) {
        Minimals answer = findMinimals(smaller);
        int alternativeSecondMinimal = getAlternativeSecondMinimal(smaller, larger);
        answer.second = getValidMinimal(answer.second, alternativeSecondMinimal);
        return answer;
    }

    Minimals findMinimals(TreeNode* node) {
        // Base Case
        if (isLeaf(node)) {
            return {node->val, -1};
        }
        // Test the minimal first
        if (node->left->val <= node->right->val) {
            return evaluateChildren(node->left, node->right);
        } else {
            return evaluateChildren(node->right, node->left);
        }
    }

public:
    int findSecondMinimumValue(TreeNode* root) {
        return findMinimals(root).second;
    }
};

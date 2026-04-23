#include <iostream>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

TreeNode* insert(TreeNode* root, int val) {
    if (root == nullptr) {
        return new TreeNode(val);
    }
    if (val < root->val) {
        root->left = insert(root->left, val);
    } else {
        root->right = insert(root->right, val);
    }
    return root;
}

void deleteTree(TreeNode* root) {
    if (root == nullptr) {
        return;
    }
    deleteTree(root->left);
    deleteTree(root->right);
    delete root;
}

int result = -1;
int count = 0;

void reverseInOrder(TreeNode* root, int k) {
    if (root == nullptr || count >= k) {
        return;
    }
    
    reverseInOrder(root->right, k);
    
    count++;
    if (count == k) {
        result = root->val;
        return;
    }
    
    reverseInOrder(root->left, k);
}

int main() {
    int values[7];
    for (int i = 0; i < 7; i++) {
        cin >> values[i];
    }
    int k;
    cin >> k;
    
    TreeNode* root = nullptr;
    for (int i = 0; i < 7; i++) {
        root = insert(root, values[i]);
    }
    
    result = -1;
    count = 0;
    reverseInOrder(root, k);
    
    cout << result << endl;
    
    deleteTree(root);
    
    return 0;
}
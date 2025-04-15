#include <iostream>

using namespace std;

struct TreeNode { 
    int data; 
    TreeNode* left; 
    TreeNode* right; 
    TreeNode(int val) : data(val), left(nullptr), right(nullptr) {} 
}; 

//a
TreeNode* themNode(TreeNode* root, int value) {
    TreeNode * n = new TreeNode(value);
    if (!root) return n;
    if (value > root->data) {
        root->right = themNode(root->right, value);
    } else if (value <= root->data) {
        root->left = themNode(root->left, value);
    }
    return root;
}

//b
void duyetNLR(TreeNode* root) {
    if (!root) return;
    cout << root->data << " ";
    duyetNLR(root->left);
    duyetNLR(root->right);

}

//c
int main() {
    TreeNode *root = nullptr;
    int arr[] = {50, 30, 70, 20, 40, 60, 80};
    for (int i = 0; i < 7; i++) {
        root = themNode(root, arr[i]);
    }

    duyetNLR(root);
}

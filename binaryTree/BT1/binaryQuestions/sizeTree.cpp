//find the size of tree nodes 1 2 3 4 5 6 
#include<iostream>
using namespace std;
class TreeNode{  // this is treenode
public:
    int val;
    TreeNode* left;   //tree both side left and right 
    TreeNode* right;    
        TreeNode(int val){  // constractor 
            this->val = val;;
            this->left= NULL;
            this->right=NULL;    
        }
};
int size(TreeNode* root){
    if(root == NULL) return 0;  
    int ans = 1 + size(root->left) + size(root->right);
    return ans;
}
int main(){
    TreeNode* a = new TreeNode(8);
    TreeNode* b = new TreeNode(4);
    TreeNode* c = new TreeNode(3);
    TreeNode* d = new TreeNode(6);
    TreeNode* e = new TreeNode(2);
    TreeNode* g = new TreeNode(1);
    a->left = b;
    a->right = c;
    b->left = d;
    b->right = e;
    c->right = g;
    cout<<size(a); // root node pass
}
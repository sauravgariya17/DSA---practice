//basix representation of binary tree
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
void display(TreeNode* root){
    if(root==NULL) return;   // base case
    cout<<root->val<<" ";   //work
    display(root->left);     //call1
    display(root->right);    //call2
}
int main(){
    TreeNode* a = new TreeNode(1);
    TreeNode* b = new TreeNode(2);
    TreeNode* c = new TreeNode(3);
    TreeNode* d = new TreeNode(4);
    TreeNode* e = new TreeNode(5);
    TreeNode* g = new TreeNode(7);
    a->left = b;
    a->right = c;
    b->left = d;
    b->right = e;
    c->right = g;
    display(a); // root node
}
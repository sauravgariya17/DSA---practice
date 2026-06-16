//find the max value of tree nodes 
#include<iostream>
#include<climits>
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
int maxInTree(TreeNode* root){
    if(root == NULL) return INT_MIN;  
    int lMax = maxInTree(root->left);
    int rMax = maxInTree(root->right);
    return max(root->val , max(lMax,rMax));
}
int minInTree(TreeNode* root){
    if(root == NULL) return INT_MAX;  
    int lmin = minInTree(root->left);
    int rmin = minInTree(root->right);
    return min(root->val , min(lmin,rmin));
}
int main(){
    TreeNode* a = new TreeNode(5);
    TreeNode* b = new TreeNode(4);
    TreeNode* c = new TreeNode(3);
    TreeNode* d = new TreeNode(8);
    TreeNode* e = new TreeNode(2);
    TreeNode* g = new TreeNode(1);
    a->left = b;
    a->right = c;
    b->left = d;
    b->right = e;
    c->right = g;
    cout<<maxInTree(a)<<endl; // root node pass
     cout<<minInTree(a);
}
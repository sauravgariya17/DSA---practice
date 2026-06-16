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
int level(TreeNode* root){
    if(root == NULL) return 0;  
    int ans = 1 + max(level(root->left) , level(root->right));
    return ans;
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
    cout<<level(a)<<endl; 
    int x= level(a);
    cout<<"height is = "<<x-1;
    
}
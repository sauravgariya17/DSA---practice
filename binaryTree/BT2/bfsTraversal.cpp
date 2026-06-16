// print elements of nth level
#include<iostream>
using namespace std;
class TreeNode{  
public:
    int val;
    TreeNode* left;   
    TreeNode* right;    
        TreeNode(int val){  
            this->val = val;;
            this->left= NULL;
            this->right=NULL;    
        }
};
void preorder(TreeNode* root){
    if(root==NULL) return;
    cout<<root->val<<" ";   
    preorder(root->left);       // left call
    preorder(root->right);      //right call
}
void inorder(TreeNode* root){
    if(root==NULL) return;  
    inorder(root->left);      // left call
    cout<<root->val<<" ";    //work
    inorder(root->right);  //right call
}
void postorder(TreeNode* root){
    if(root==NULL) return;  
    postorder(root->left);      // left call 
    postorder(root->right);  //right call
    cout<<root->val<<" ";    //work
}
int levels(TreeNode* root){
    if(root == NULL) return 0;
    return 1 + max(levels(root->left), levels(root->right));
}
//level order traversal (left to right)
void nthLevelL(TreeNode* root ,int curr ,int level){
    if(root==NULL) return;
    if(curr == level) {
        cout<<root->val<<" ";
        return;
    }   
    nthLevelL(root->left, curr+1,level);       // left call
    nthLevelL(root->right, curr+1, level);      //right call
}
//level order traversal (right to left)
void nthLevelR(TreeNode* root ,int curr ,int level){
    if(root==NULL) return;
    if(curr == level) {
        cout<<root->val<<" ";
        return;
    }   
    nthLevelR(root->right, curr+1, level);      //right call
    nthLevelR(root->left, curr+1,level);       // left call
}
void levelOrder(TreeNode* root){
    int n = levels(root);
    for(int i =1;i<=n;i++){
        //nthLevelL(root, 1,i);    // for left to right
        nthLevelR(root, 1,i);    //for right to left
        cout<<endl;
    }

}
int main(){
    TreeNode* a = new TreeNode(1);
    TreeNode* b = new TreeNode(2);
    TreeNode* c = new TreeNode(3);
    TreeNode* d = new TreeNode(4);
    TreeNode* e = new TreeNode(5);
    TreeNode* f = new TreeNode(6);
    TreeNode* g = new TreeNode(7);
    a->left = b;
    a->right = c;
    b->left = d;
    b->right = e;
    c->left = f;
    c->right = g;
    //nthLevel(a,1,2); 

    //level order traversal
    levelOrder(a);
}
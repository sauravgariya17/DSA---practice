// level order traversal (using queue) -> BFS
#include<iostream>
#include<queue>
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
// left to right
void levelOrderQueue(TreeNode* root){
        queue<TreeNode*> q;    //actual root bhej diya not root value
        q.push(root);         //push into queue
        while(q.size()>0){
            TreeNode* temp=q.front();      //front val pop 
            q.pop();
            cout<<temp->val<<" ";
            if(temp->left != NULL) q.push(temp->left);  //left val check
            if(temp->right != NULL) q.push(temp->right);  //right
        }
        cout<<endl;
}
// right to left
void levelOrderQueueRev(TreeNode* root){
        queue<TreeNode*> q;
        q.push(root);
        while(q.size()>0){
            TreeNode* temp=q.front();
            q.pop();
            cout<<temp->val<<" ";
            
            if(temp->right != NULL) q.push(temp->right);    //right
            if(temp->left != NULL) q.push(temp->left);   //left
        }
        cout<<endl;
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
    levelOrderQueue(a);
    levelOrderQueueRev(a);
}
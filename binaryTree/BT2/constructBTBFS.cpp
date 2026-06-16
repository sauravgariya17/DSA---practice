// Construct Tree from level order traversal
#include<iostream>
#include<queue>
#include<climits>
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
  // array to treee
TreeNode* construct(int arr[] , int n){
    queue<TreeNode*> q;
    TreeNode* root = new TreeNode(arr[0]); //root ko queue m daal diya
    q.push(root);

    int i =1; // cuz 0 = root so i strt with 1
    int j =2;

    while(q.size()>0 && i<n){
        TreeNode* temp = q.front();
        q.pop();

        TreeNode* l;  //left
        TreeNode* r;  //right

        if(arr[i] != INT_MIN) l=new TreeNode(arr[i]);  // INT_MIN = NULL
        else l =NULL;
        if(j !=n && arr[j] != INT_MIN) r=new TreeNode(arr[j]);  // if j goes out of array j!=n
        else r =NULL;

        temp->left = l;
        temp->right = r;

        if(l!=NULL)  q.push(l);
        if(r!=NULL)  q.push(r);

        i += 2;
        j += 2;
    }
    return root;
}
// left to right print by BFS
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

int main(){
    //construct
    int arr[] = {1,2,3,4,5,INT_MIN,6,INT_MIN,INT_MIN,7,8,9};
    int n = sizeof(arr)/sizeof(arr[0]);
    TreeNode* root = construct(arr,n);
    levelOrderQueue(root);
}
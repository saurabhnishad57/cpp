#include<iostream>
#include<vector>
#include<queue>
using namespace std;

class Node{
public:
    int data;
    Node* left;
    Node* right;
    Node(int val){
        data=val;
        left=right=NULL;
    }
};
static int idx=-1;
Node* buildTree(vector<int> &preOrder){ //O(n) 
    idx++;
    if(preOrder[idx]==-1){
        return NULL;
    }

    Node* root=new Node(preOrder[idx]);
    root->left=buildTree(preOrder);
    root->right=buildTree(preOrder);

    return root;
}
//height of the tree
int height(Node* root){
    if(root==NULL) return 0;

    int leftHt=height(root->left);
    int rightHt=height(root->right);

    return 1+max(leftHt,rightHt);
}
//count Nodes
int count(Node* root){
    if(root==NULL) return 0;
    int leftCount=count(root->left);
    int rightCount=count(root->right);

    return 1+leftCount+rightCount;
}
// Sum of nodes
int sumNodes(Node* root){
    if(root==NULL) return 0;
    int leftSum=sumNodes(root->left);
    int rightSum=sumNodes(root->right);
    return root->data+leftSum+rightSum;
}
int main(){
    vector<int> preorder={1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    Node* root=buildTree(preorder);

    cout<<"Height of BT: "<<height(root)<<endl;
    cout<<"Count of Nodes: "<<count(root)<<endl;
    cout<<"Sum of Nodes: "<<sumNodes(root)<<endl;
    return 0; 
}
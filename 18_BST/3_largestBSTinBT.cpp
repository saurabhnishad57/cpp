#include<bits/stdc++.h>
using namespace std;
class Node{
public:
    int data;
    Node *left,*right;
    Node(int val){
        data=val;
        left=right=NULL;
    }
};
class Info{
public: 
    int min,max,sz;
    Info(int m1,int m2, int size){
        min=m1;
        max=m2;
        sz=size;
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
Info helper(Node* root){
    if(root==NULL){
        return Info(INT_MAX,INT_MIN,0);
    }
    Info left=helper(root->left);
    Info right=helper(root->right);
    if(root->data > left.max && root->data < right.min){
        int currMin=min(root->data,left.min);
        int currMax=max(root->data,right.max);
        int currSz=left.sz+right.sz+1;
        return Info(currMin,currMax,currSz);
    }
}
int largestBSTinBT(Node* root){
    Info info=helper(root);
    return info.sz;
}
int main(){
    vector<int> arr={10,5,1,8,15,7};
    Node* root=buildTree(arr);
    cout<<"Largest BST size in BT : "<<largestBSTinBT(root)<<endl;
    return 0;
}
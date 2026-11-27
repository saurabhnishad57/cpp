// class Solution{
// public:
//     vector<int> inorderTraversal(TreeNode* root){
//         vector<int> ans;
//         TreeNode* curr=root;
//         while(curr!=NULL){
//             if(curr->left==NULL){
//                 ans.push_back(curr->val);
//                 curr=curr->right;
//             }else{
//                 //find the Inorder Preprocessor
//                 TreeNode* Ip=curr->left;
//                 while(IP->right!=NULL && IP->right!=curr){
//                     IP=IP->right;
//                 }
//                 if(IP->right==NULL){
//                     IP->right=curr; //thread creation
//                     curr=curr->left;
//                 }else{
//                     IP->right=NULL; //thread destroy
//                     ans.push_back(curr->val);
//                     curr=curr->right;
//                 }
//             }
//         }
//     }
// };
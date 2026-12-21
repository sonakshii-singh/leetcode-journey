/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
 class BSTiterator{
    stack<TreeNode*> st;
    bool reverse=true;
    public:
       BSTiterator(TreeNode* root,bool isRev){
           reverse=isRev;
           pushAll(root);
      }
      bool hasNext(){
        return !st.empty();
      }

      int next(){
        TreeNode* temp= st.top();
        st.pop();
        if(!reverse) pushAll(temp->right);
        else pushAll(temp->left);
        return temp->val;
 }
 private: 
   void pushAll(TreeNode* root){
      for(;root!=NULL;){
        st.push(root);
        if(reverse) root=root->right;
        else root=root->left;
      }
   }
 };

class Solution {

public:
    bool findTarget(TreeNode* root, int k) {
        if(!root) return false;
        BSTiterator l(root,false);
        BSTiterator r(root,true);
        int i=l.next();
        int j=r.next();
        while(i<j){
        if(i+j==k) return true;
        if(i+j<k) i=l.next();
        else j=r.next();
        }
        return false;
    }

};
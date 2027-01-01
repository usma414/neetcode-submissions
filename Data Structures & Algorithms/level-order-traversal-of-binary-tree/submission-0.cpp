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

class Solution {
public:
    vector<vector<int>> levelOrder(TreeNode* root) {
        
        if(root == NULL){
            return {};
        }
        queue<TreeNode*> q;
        vector<int> lev;
        vector<vector<int>> levels;

        q.push(root);
        q.push(NULL);
        
        while(q.size() > 0){

            TreeNode* curr = q.front();
            q.pop();

            if(curr == NULL){

                levels.push_back(lev);
                lev.clear();

                if(!q.empty()){
                    cout<<endl;
                    q.push(NULL);
                    continue;
                } else {
                    break;
                }
            }

            lev.push_back(curr->val);
            

            if(curr->left != NULL){
                q.push(curr->left);
            }

            if(curr->right != NULL){
                q.push(curr->right);
            }

        }

        return levels;

    }
};

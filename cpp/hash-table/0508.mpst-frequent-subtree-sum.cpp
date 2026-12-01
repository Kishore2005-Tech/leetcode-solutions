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
class Solution {// TC : O(N^2) & SC : O(N)+O(N) = O(N)
public:

    //N = no.of node
    // Space complexity for recursion stack O(N)

    unordered_map<int,int>freq;// SC : O(N)

    int subtreeSum(TreeNode* root){// TC : O(N)

        if(root == NULL){
            return 0;
        }

        int leftSum = subtreeSum(root->left);
        int rightSum = subtreeSum(root->right);

        return root->val+leftSum+rightSum;
    }

    void traverse(TreeNode* root){// TC : O(N^2)

        if(root == NULL){
            return;
        }

        int sum = subtreeSum(root);// TC : O(N)
        freq[sum]++;

        traverse(root->left);
        traverse(root->right);
    }


    vector<int> findFrequentTreeSum(TreeNode* root) {

        traverse(root);// TC : O(N)
        vector<int>ans;

        int maxfreq = 0;

        for(auto &p : freq){// TC : O(N)
            maxfreq = max(maxfreq,p.second);
        }

        for(auto &p : freq){// TC : O(N)

            if(p.second == maxfreq){
                ans.push_back(p.first);
            }
        }

        return ans;
        
    }
};

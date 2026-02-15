#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;

    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution {
public:
   vector<vector<int>> levelOrder(TreeNode* root) {

        vector<vector<int>> ans;

        // Agar root hi NULL hai, matlab tree empty → kuch return hi nahi karna
        if(root == NULL) return ans;

        // Queue → level order traversal ka boss  
        queue<TreeNode*> q;

        // Sabse pehle ROOT ko hi queue me daalo
        q.push(root);

        // Jab tak queue khatam nahi hoti, tab tak levels chalte rahenge
        while(!q.empty()) {

            int size = q.size();    // Yeh batayega iss level me kitne nodes hain
            vector<int> level;      // Iss level ke values store karne ke liye

            // Current level ke saare nodes process karenge
            for(int i = 0; i < size; i++) {
                TreeNode* node = q.front();  // Queue ka top element
                q.pop();                     // Isko process karne ke baad bahar

                level.push_back(node->val);  // Current node ka value store

                // Agar left child exist karta hai → future me process hoga
                if(node->left != NULL)
                    q.push(node->left);

                // Agar right child exist karta hai → future me process hoga
                if(node->right != NULL)
                    q.push(node->right);
            }

            // Poora level hone ke baad ans me push
            ans.push_back(level);
        }

        return ans;
     }
};

int main() {
    // SAMPLE TREE BANA RAHA HOON
    //        1
    //      /   \
    //     2     3
    //    / \   / \
    //   4  5  6   7

    TreeNode *root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->right->left = new TreeNode(6);
    root->right->right = new TreeNode(7);

    Solution s;
    vector<vector<int>> result = s.levelOrder(root);

    cout << "Level Order Traversal:\n";
    for(auto &level : result) {
        for(int x : level) {
            cout << x << " ";
        }
        cout << endl;
    }

    return 0;
}

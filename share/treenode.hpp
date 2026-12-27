#ifndef TREE_NODE_HPP
#define TREE_NODE_HPP

template<typename T>
struct TreeNode
{
    TreeNode(T val = T(), TreeNode* l = nullptr, TreeNode* r = nullptr) :
        val(val), left(l), right(r) { }

    T val;
    TreeNode* left;
    TreeNode* right;
};

using TreeNodeInt = TreeNode<int>;

#endif // TREE_NODE_HPP

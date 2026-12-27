#ifndef SLN_HPP
#define SLN_HPP

#include <vector>
#include <iostream>
#include "treenode.hpp"

// class Sln
// {
// public:
//     static std::vector<int> inorderTraversal(TreeNodeInt* node)
//     {
//         std::vector<int> nums;
//         inorderTraversalImpl(node, nums);
//
//         return nums;
//     }
//
// private:
//     static void inorderTraversalImpl(TreeNodeInt* node, std::vector<int>& nums)
//     {
//         if (!node)
//             return;
//
//         inorderTraversalImpl(node->left, nums);
//
//         nums.push_back(node->val);
//
//         inorderTraversalImpl(node->right, nums);
//     }
// };

class Sln
{
public:
    static std::vector<int> inorderTraversal(TreeNodeInt* node)
    {
        std::vector<int> nums;
        return inorderTraversalImpl(node, nums);
    }

private:
    static std::vector<int> inorderTraversalImpl(TreeNodeInt* node, std::vector<int>& nums)
    {
        if (!node)
            return nums;

        auto left = inorderTraversalImpl(node->left, nums);

        std::cout << node->val << ' ';

        nums.push_back(node->val);

        return inorderTraversalImpl(node->right, nums);

        return left;
    }
};

#endif // SLN_HPP

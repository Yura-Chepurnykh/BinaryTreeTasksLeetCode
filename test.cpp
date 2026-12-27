#include <gtest/gtest.h>
#include "treenode.hpp"
#include "inorder.hpp"

//    6
//   / \
//  7   9
//     / \
//    0   1
//
// Preorder : 6, 7, 9, 0, 1
// Postorder: 7, 0, 1, 9, 6
// Inorder  : 7, 6, 0, 9, 1
//
TEST(BinaryTree, InorderTraversal)
{
    TreeNodeInt* node4 = new TreeNodeInt(0);
    TreeNodeInt* node5 = new TreeNodeInt(1);

    TreeNodeInt* node3 = new TreeNodeInt(9, node4, node5);
    TreeNodeInt* node2 = new TreeNodeInt(7);

    TreeNodeInt* node1 = new TreeNodeInt(6, node2, node3);

    std::vector<int> nums { 7, 6, 0, 9, 1 };

    EXPECT_EQ(Sln::inorderTraversal(node1), nums);
}

int main(int argc, char* argv[])
{
    ::testing::InitGoogleTest(&argc, argv);

    return RUN_ALL_TESTS();
}

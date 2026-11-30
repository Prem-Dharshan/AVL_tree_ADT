/*
3. Implement a BST which returns a count of the number of leaf nodes in the tree. A leaf
node is any node with empty left and right subtrees.
*/

#include <iostream>
#include "binsearchtree.h"

using namespace std;

int getCount(node *&node)
{
    	if (node == NULL)
    	{
        	return 0;
    	}
	if (node->lchild == NULL && node->rchild == NULL)
	{
		return 1;
	}
        else
	{
		return getCount(node->lchild) + getCount(node->rchild);
	}
}

int main()
{
	BST tree;

        int arr[] = {1, 2, 3, 4, 5};

        for (int elt : arr)
        {
                tree.ins_elt(elt);
        }

	inorder(tree.root);
	cout << "Count: " << getCount(tree.root);
	cout << endl << endl;

	return 0;
}

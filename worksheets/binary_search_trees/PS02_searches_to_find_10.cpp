/*
2. Build a BST with the numbers 1, 2, 3, 4, 5, 6, 7, 8, 9, 10. Add them in that order and find
the number of searches would it take to find the number 10.
*/

#include <iostream>
#include "binsearchtree.h"
#include <vector>

using namespace std;

int get_count(node *node)
{
    	if (node == NULL)
    	{
        	return 0;
    	}
	else if (node->data == 10)
    	{
		return 1;
	}
	else
    	{
        	return get_count(node->lchild) + 1 + get_count(node->rchild);
    	}
}

int main()
{
	BST tree;

	vector <int> arr = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

	for (int elt : arr)
	{
		tree.ins_elt(elt);
	}

	inorder(tree.root);
	cout << "\n The number of searches to find 10 is " << get_count(tree.root) << endl;

	return 0;

}

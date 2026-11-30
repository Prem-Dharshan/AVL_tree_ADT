/*4. Implement a BST and traverse the tree in level-order.
*/

#include <iostream>
#include <queue>
#include <stack>
#include "binsearchtree.h"

using namespace std;

void lvl_order_traversal(node *&nd)
{
	if (nd == NULL)
	{
		return;
	}

	queue<node*> q;

	q.push(nd);


	while (!q.empty())
	{
		node* curr = q.front();
		q.pop();

		cout << curr->data << ' ';

		if (curr->lchild != NULL) q.push(curr->lchild);
		if (curr->rchild != NULL) q.push(curr->rchild);
	}

	return;
}

void depth_first_traversal(node *&nd)
{
	if (nd == NULL)
	{
		return;
	}

	stack<node*> st;
	st.push(nd);

	while (!st.empty())
	{
		node* curr = st.top();
		st.pop();

		cout << curr->data << ' ';

		if (curr->rchild != NULL) st.push(curr->rchild);
		if (curr->lchild != NULL) st.push(curr->lchild);
	}

	return;
}

int main()
{
	BST tree;

	vector<int> arr = {3, 7, 4, 2, 5, 8, 6};

	for (int elt : arr)
	{
		tree.ins_elt(elt);
	}

	cout << "The Level Order traversal of the tree is "; lvl_order_traversal(tree.root); cout << endl;
	cout << "The Depth First traversal of the tree is "; depth_first_traversal(tree.root); cout << endl;

	return 0;
}

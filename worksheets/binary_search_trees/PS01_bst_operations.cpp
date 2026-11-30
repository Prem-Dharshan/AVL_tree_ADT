/*1. Write a program to create a binary search tree such that, the first element is the root. The
tree cannot contain duplicate values. Perform the following operations on the created tree:
(a) Delete the node with minimum value in the tree
(b) Finding an element
(c) Finding the maximum element
(d) Left child of the given node
(e) Right child of the given node
(f) Traverse the tree in inorder, preorder and postorder
(g) Traverse the tree in level order
*/

#include <iostream>
#include <queue>
#include "binsearchtree.h"

using namespace std;

void del_min_node(node* nd)
{

	while (nd->lchild->lchild != NULL)
	{
		nd = nd->lchild;
	}

	node* del = nd->lchild->lchild;
	nd->lchild = NULL;
	delete del;

	return;
}

bool inorder_search(node*& nd, int elt)
{
        if (nd)
        {
                inorder_search(nd->lchild, elt);
                if (nd->data == elt)
                {
                        return true;
                }
                inorder_search(nd->rchild, elt);
        }

        return false;
}

int max_node(node* nd)
{

        while (nd->rchild != NULL)
        {
                nd = nd->rchild;
        }

        return nd->data;
}

void lvl_order_traversal(node *&root)
{
    if (root == NULL)
    {
        return;
    }

    queue<node*> q;

    q.push(root);

    while (!q.empty())
    {
        node *curr = q.front();
        q.pop();

        cout << curr->data << " ";

        if (curr->lchild != NULL) q.push(curr->lchild);
        if (curr->rchild != NULL) q.push(curr->rchild);
    }
}

node*& get_rchild(node *&nd)
{
	return nd->rchild;
}

node*& get_lchild(node *&nd)
{
        return nd->lchild;
}

int main()
{
        BST tree(1);

        tree.ins_elt(-1);
        tree.ins_elt(3);
        tree.ins_elt(4);
        tree.ins_elt(5);
        tree.ins_elt(-2);

/*------------------------------------------------------------------------------------------------------------------------------------------*/

	cout << endl << "InOrder Before Deletion: "; inorder(tree.root); cout << endl;
	del_min_node(tree.root);
	cout << "InOrder After Deletion: "; inorder(tree.root); cout << endl << endl;

/*------------------------------------------------------------------------------------------------------------------------------------------*/

	int find;
	cout << "Enter an element to search in the tree: ";
	cin >> find;
	if (inorder_search(tree.root, find))
	{
		cout << "The search element is found." << endl << endl;
	}
	else
	{
		cout << "Not Found" << endl << endl;
	}

/*------------------------------------------------------------------------------------------------------------------------------------------*/

	cout << "The maximum element in the tree is " << max_node(tree.root) << "." << endl << endl;

/*------------------------------------------------------------------------------------------------------------------------------------------*/

 	cout << endl << "PRE ORDER TRAVERSAL: "; preorder(tree.root);
        cout << endl << "IN ORDER TRAVERSAL: "; inorder(tree.root);
        cout << endl << "POST ORDER TRAVERSAL: "; postorder(tree.root);
        cout << endl;

/*------------------------------------------------------------------------------------------------------------------------------------------*/

	cout << "The right child of the given node is " << get_rchild(tree.root)->data << endl;
	cout << "The left child of the given node is " << get_lchild(tree.root)->data << endl;

/*------------------------------------------------------------------------------------------------------------------------------------------*/

	cout << "\n The Level Order Traversal of the tree is: ";
	lvl_order_traversal(tree.root);
	cout << endl << endl;

/*------------------------------------------------------------------------------------------------------------------------------------------*/

        return 0;
}


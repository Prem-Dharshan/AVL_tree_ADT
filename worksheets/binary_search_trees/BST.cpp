#include <iostream>
#include "binsearchtree.h"

using namespace std;

BST::BinSearchTree(int elt)
{
	node *nd = new node;

	if (nd == NULL) cout << "Error: Memory for root not Allocated :(" << endl;

	nd->lchild = NULL;
	nd->rchild = NULL;
	nd->data = elt;
	root = nd;
	count = 1;
}

BST::BinSearchTree(int elt, string rNo)
{
        node *nd = new node;

        if (nd == NULL) cout << "Error: Memory for root not Allocated :(" << endl;

        nd->lchild = NULL;
        nd->rchild = NULL;
        nd->data = elt;
        root = nd;
        count = 1;
}

BST::BinSearchTree()
{
	root = NULL;
}

node* BST::createNode()
{
	node *nd = new node;

	if (nd == NULL) cout << "Error: Memory for new node not Allocated :(" << endl;

        nd->lchild = NULL;
        nd->rchild = NULL;

	return nd;
}

node* BST::createNode(int elt)
{
        node *nd = new node;

	if (nd == NULL) cout << "Error: Memory for new node not Allocated :(" << endl;

        nd->lchild = NULL;
        nd->rchild = NULL;
	nd->data = elt;

        return nd;
}

node* BST::createNode(int elt, string rNo)
{
        node *nd = new node;

        if (nd == NULL) cout << "Error: Memory for new node not Allocated :(" << endl;

        nd->lchild = NULL;
        nd->rchild = NULL;
        nd->data = elt;
	nd->rollNo = rNo;

        return nd;
}

void BST::ins_elt(int elt)
{
	if (root == NULL)
	{
        	node *nd = createNode(elt);
	        root = nd;
		return;
	}

	ptr = root;
	node *prev = new node;

	while(ptr)
	{
		if (ptr->data < elt)
		{
			prev = ptr;
			ptr = ptr->rchild;
		}
		else
		{
			prev = ptr;
			ptr = ptr->lchild;
		}
	}

	ptr = prev;

	if (ptr->data < elt)
	{
		node *nd = createNode(elt);
		ptr->rchild = nd;
	}
	else
	{
		node *nd = createNode(elt);
                ptr->lchild = nd;
	}

	count += 1;

}

void preorder(node* nd)
{
	if(nd)
	{
		cout << nd->data << ' ';
		preorder(nd->lchild);
		preorder(nd->rchild);
	}

	return;
}

void inorder(node* nd)
{
	if (nd)
	{
		inorder(nd->lchild);
		cout << nd->data << ' ';
		inorder(nd->rchild);
	}

	return;
}

void postorder(node* nd)
{
	if (nd)
	{
		postorder(nd->lchild);
		postorder(nd->rchild);
		cout << nd->data << ' ';
	}

	return;
}

/*
void nonrecur_inorder(node* root)
[
	Stack st;

	root.ptr = root.root;

	while (root.ptr || !isEmpty(st)
	{
		while(root.ptr)
		{
			st.push(root.ptr->data);
			root.ptr = root.ptr->lchild;
		}
		cout << st.topelt();
		node* temp;
		st.pop(&temp);
		root.ptr = temp;
		root
*/

void BST::ins_elt(int elt, string rNo)
{
        if (root == NULL)
        {
                node *nd = createNode(elt, rNo);
                root = nd;
                return;
        }

        ptr = root;
        node *prev = new node;

        while(ptr)
        {
                if (ptr->data < elt)
                {
                        prev = ptr;
                        ptr = ptr->rchild;
                }
                else
                {
                        prev = ptr;
                        ptr = ptr->lchild;
                }
        }

        ptr = prev;

        if (ptr->data < elt)
        {
                node *nd = createNode(elt);
                ptr->rchild = nd;
        }
        else
        {
                node *nd = createNode(elt);
                ptr->lchild = nd;
        }

        count += 1;

}


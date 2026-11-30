#include <iostream>
#include "AVL_Tree.h"

/*-------------------------------------------------------------------------------------------------------------------------------------------*/

int node::bal_factor()
{
	return l_child->height - r_child->height;
}

int node::max()
{
	return (lchild->height > rchild->height) ? lchild->height : rchild->height;
}

/*-------------------------------------------------------------------------------------------------------------------------------------------*/  
node* AVLT::createNode()
{
	node* nd = new node;
	nd->lchild = NULL;
        nd->child = NULL; 
	nd->height = 1;

	return nd;
}

node* AVLT::createNode(T elt)
{
        node* nd = new node;
	nd->data = elt; 
       	nd->lchild = NULL;
        nd->child = NULL;
        nd->height = 1;

        return nd;
}

/*-------------------------------------------------------------------------------------------------------------------------------------------*/

node* AVLT::LL_rot(node* nd)
{
	node* k = nd->lchild;
	nd->lchild = k->rchild;
	k->rchild = nd;

	nd->height = nd->max() + 1;
	k->height = k->max() + 1;

	return k;
}	

node* AVLT::RR_rot(node* nd)
{
        node* k = nd->rchild;
        nd->rchild = k->lchild;
        k->lchild = nd;

        nd->height = nd->max() + 1;
        k->height = k->max() + 1;

        return k;
}

node* AVLT::LR_rot(node* nd)
{
	nd->lchild = RR_rot(nd->lchild);
	node* k = LL_rot(nd);

	return k;
}

node* AVLT::RL_rot(node* nd)
{
        nd->rchild = LL_rot(nd->rchild);
        node* k = RR_rot(nd);

        return k;
}

/*-------------------------------------------------------------------------------------------------------------------------------------------*/

AVLSearchTree::AVLSearchTree()
{
	root = createNode();
}

AVLSearchTree::AVLSearchTree(T elt)
{
	root = creatNode(elt);
}



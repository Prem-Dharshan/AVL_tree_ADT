#include <cstdlib>
#include <string>

using namespace std;

typedef struct node
{
	int data;
	node *lchild;
	node *rchild;

	std::string rollNo;

}node;

typedef class BinSearchTree
{
	public:
		//DATA MEMEBERS
		node *root;
		node *ptr;
		int count;

		//FUNCTIONS FOR CREATION
		BinSearchTree(int elt);
		BinSearchTree(int elt, std::string rNo);
		BinSearchTree();
		node* createNode();
		node* createNode(int);
		node* createNode(int, std::string rNo);

		//FUNCTIONS FOR INSERTION
                void ins_elt(int);
		void ins_elt(int, std::string rNo);


}BST;

//DISPLAY FUNCTIONS
void preorder(node*);
void inorder(node*);
void postorder(node*);
void nonrecur_inorder(node*);


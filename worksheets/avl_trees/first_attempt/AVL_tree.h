/*AVL TREES*/

template <typename T>
typedef struct node
{
	T data;
	node* lchild;
	node* rchild;
	int height;

	int bal_factor();
	int max();

}node;

template <typename T>
typedef class AVLSearchTree
{
        public:
                //DATA MEMEBERS
                node *root;
                node *ptr;
		int count;

                //FUNCTIONS FOR CREATION
                AVLSearchTree();
                AVLSearchTree(T);
                node* createNode();
                node* createNode(T);

                //FUNCTIONS FOR INSERTION
                void ins_elt(T);
		bool is_balanced(int);
		int height(node*);
		node* LL_rot(node*);
		node* RR_rot(node*);
		node* LR_rot(node*);
		node* RL_rot(node*);

}AVLT;

//DISPLAY FUNCTIONS
void preorder(node*);
void inorder(node*);
void postorder(node*);

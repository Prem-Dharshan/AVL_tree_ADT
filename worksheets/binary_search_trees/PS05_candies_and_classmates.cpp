/*5. You are the representative of the class and you are distributing candies to your
classmates. Your class currently has N students. Every student in your class have nt got
the same number of candies. For example the i th student has received Ai candies. There
are M more students in your class. Each of the M students who enters the class has to sit
next to a student who has exactly the same number of candies. For each student, you
have to comment ‘YES’ if they find a student with the same number of candies. Otherwise,
comment ‘NO’*/

#include <iostream>
#include <string>
#include "binsearchtree.h"

using namespace std;

bool inorder_search(node* nd, int elt)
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

int main()
{
	BST tree;
	int n, m;

	cout << "Enter the no. of students: ";
	cin >> n;

	for (int i = 0; i < n; i++)
	{
		string rno;
		int icandies;

		cout << "Enter the Roll Number of the student: ";
		cin >> rno;
		cout << "Enter the no. of candies for Student " << i+1 << ": ";
		cin >> icandies;

		if (inorder_search(tree.root, icandies))
		{
			cout << "YES" << endl;
		}
		else
		{
			cout << "NO" << endl;
		}

//		tree.ins_elt(icandies, rno);
	}

	return 0;
}

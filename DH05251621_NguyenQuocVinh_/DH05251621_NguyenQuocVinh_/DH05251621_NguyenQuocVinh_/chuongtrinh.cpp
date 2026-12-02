#include"thuvien.h"
void main(){
	BST tree;
	init(tree);
	createTree(tree);
	system("cls");
	cout << "\nCAY BAN VUA TAO LA:";
	cout << " \n\n\n\n\n\n\n\n\n\n\n\n\n";
	cout << endl;
	cout << " \n\n\n\n\n\n\n\n\n\n\n\n\n";
	cout << endl;
	cout << "\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n";
	NLR(tree, 40, 1, 40);
	cout << "\n s : " << sumAllNode(tree);
}
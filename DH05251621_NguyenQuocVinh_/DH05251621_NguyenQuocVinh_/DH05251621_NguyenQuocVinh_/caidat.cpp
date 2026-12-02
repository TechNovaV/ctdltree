#include "thuvien.h"
NodePtr createNode(int x) {
	NodePtr p;
	p = new Node;
	p->data = x;
	p->left = NULL;
	p->right = NULL;
	return p;
}
void init(BST& root) {
	root = NULL;
}
void gotoxy(short x, short y) {
	HANDLE hCon = GetStdHandle(STD_OUTPUT_HANDLE);
	COORD pos;
	pos.X = x - 1;
	pos.Y = y - 1;
	SetConsoleCursorPosition(hCon, pos);
}
void insertTree(BST& root, int x) {
	if (root == NULL)
		root = createNode(x);
	else {
		if (x == root->data && root != NULL) {
			cout << "\n Node already exist";
			return;
		}
		else {
			if (x < root->data)
				insertTree(root->left, x);
			else
				insertTree(root->right, x);
		}
	}
}
void createTree(BST& root) {
	int x;
	while (1) {
		cout << "\n Enter data (enter -99 to exit):";
		cin >> x;
		if (x == -99)
			break;
		insertTree(root, x);
	}
}
void NLR(BST T, int x, int y, int d) {
	if (T != NULL) {
		gotoxy(x, y);
		cout << "(" << T->data << ")";
		if (T->left != NULL) {
			gotoxy(x + 1, y + 1);
			cout << '|';
			for (int i = x - d / 2 + 2; i <= x + 2; i++)
			{
				gotoxy(i, y + 2);
				cout << '-';
			}
			NLR(T->left, x - d / 2, y + 3, d / 2);
		}
		if (T->right != NULL) {
			gotoxy(x + 1, y + 1);
			cout << '|';
			for (int i = x + 2; i <= x + d / 2 + 2; i++) {
				gotoxy(i, y + 2);
				cout << '-';
			}
			NLR(T->right, x + d / 2, y + 3, d / 2);
		}
	}
}
int sumAllNode(BST t) {
	if (t == NULL)return 0;
	return 1 + sumAllNode(t->left) + sumAllNode(t->right);
}
int sumLeafNode(BST t) {
	if (t == NULL)return 0;
	if (t->left == NULL && t->right == NULL)return 1;
	return sumLeafNode(t->left) + sumLeafNode(t->right);
}
int height(BST tree) {
	if (tree == NULL)return 0;
	return 1 + max(height(t->left), height(t->right));
}
NodePtr findNode(BST tree, TYPEINFO a) {
	NodePtr p = tree;
	while (p != NULL) {
		if (p->data == a)
			return p;
		else {
			if (p->data > a) p = p->left;
			else
				p = p->right;
		}
	}
	return p;
}
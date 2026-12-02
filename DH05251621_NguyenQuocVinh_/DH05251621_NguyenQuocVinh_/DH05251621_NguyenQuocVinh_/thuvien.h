#include <iostream>
#include <windows.h>
using namespace std;
typedef int TYPEINFO;
struct Node {
	TYPEINFO data;
	Node* left;
	Node* right;
};
typedef Node* NodePtr;
typedef NodePtr BST;
NodePtr createNode(int x);
void init(BST& root);
void gotoxy(short x, short y);
void insertTree(BST& root, int x);
void createTree(BST& root);
void NLR(BST T, int x, int y, int d);
int sumAllNode(BST t);
int sumLeafNode(BST t);
int height(BST tree);
void traverseNLR(BST& root);
void traverseLNR(BST& root);
void traverseLRN(BST& root);
int calculateLevel(BST root, TYPEINFO x);
NodePtr findNode(BST tree, TYPEINFO a);
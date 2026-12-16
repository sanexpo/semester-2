#include <iostream>
#include <string>
using namespace std;

struct Node {
    int key;
    Node* left;
    Node* right;
};

Node* createNode(int x)
{
    Node* p = new Node;
    p->key = x;
    p->left = p->right = nullptr;
    return p;
}

void insert(Node*& root, int x)
{
    if (root == nullptr)
    {
        root = createNode(x);
        return;
    }
    if (x <= root->key)
        insert(root->left, x);
    else if (x > root->key)
        insert(root->right, x);
}

int sumNodes(Node* root)
{
    if (root == nullptr) return 0;
    return root->key + sumNodes(root->left) + sumNodes(root->right);
}

void printTree(Node* root, string prefix = "", bool isLeft = true)
{
    if (root == nullptr) return;
    cout << prefix;
    if (isLeft)
        cout << "|-- ";
    else
        cout << "\\-- ";
    cout << root->key << "\n";
    string newPrefix = prefix + (isLeft ? "|   " : "    ");
    if (root->left)  printTree(root->left, newPrefix, true);
    if (root->right) printTree(root->right, newPrefix, false);
}

void clear(Node*& root)
{
    if (root == nullptr) return;
    clear(root->left);
    clear(root->right);
    delete root;
    root = nullptr;
}

int main()
{
    Node* p1 = nullptr;
    setlocale(LC_CTYPE, "Russian");
    int n, x;
    cout << "Введите количество элементов: ";
    cin >> n;
    cout << "Введите элементы дерева:\n";
    for (int i = 0; i < n; i++)
    {
        cin >> x;
        insert(p1, x);
    }
    cout << "\nСтруктура дерева:\n";
    printTree(p1, "", false);
    cout << "\nСумма значений всех вершин: " << sumNodes(p1) << "\n";
    clear(p1);
    return 0;
}

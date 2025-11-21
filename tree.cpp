#include <iostream>

using namespace std;
class node
{
public:
  char data;
  node *left;
  node *right;
  node(int val)
  {
    data = val;
    left = nullptr;
    right = nullptr;
  }
};
class tree
{
public:
  node *root;
  int index = 0;
  tree(string val)
  {
    index = 0;
    root = buildtree(val);
  }
  node *buildtree(string val)
  {
    if (index >= val.size())
    {
      return nullptr;
    }
    char current = val[index++];
    if (current == '0')
    {
      return nullptr;
    }
    node *now = new node(current);
    now->left = buildtree(val);
    now->right = buildtree(val);
    return now;
  }
  void xianxu(node *root)
  {
    if (root == nullptr)
    {
      return;
    }
    cout << root->data;
    xianxu(root->left);
    xianxu(root->right);
  }
  int high(node *node)
  {
    if (node == nullptr)
    {
      return 0;
    }
    int lefmax = high(node->left);
    int rightmax = high(node->right);
    return max(lefmax, rightmax) + 1;
  }
};
int main()
{
  int t;
  cin >> t;
  for (int i = 0; i < t; i++)
  {
    string a;
    cin >> a;
    tree test(a);
    cout << test.high(test.root) << endl;
  }
  return 0;
}
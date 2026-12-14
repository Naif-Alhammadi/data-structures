#include <iostream>
using namespace std;

void tree_recursion(int n)
{
    if(n > 0)
    {
        cout<<n<<endl;
        tree_recursion(n - 1);
        tree_recursion(n - 1);
    }
}

int main(void)
{
    int x = 20;
    tree_recursion(x);
}
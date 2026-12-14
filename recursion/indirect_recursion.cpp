#include <iostream>
using namespace std;

// A -> B -> A

void B(int );

void A(int n)
{
    if (n > 0)
    {
        cout << n << endl;
        B(n - 1);
    }
}

void B(int n)
{
    if (n > 0)
    {
        cout << n << endl;
        A(n);
    }
}


int main(void)
{
    int x = 20;
    A(x);
}

#include <iostream>
using namespace std;

void fun1(int n)
{
    if (n > 0)
    {
        // print and then call
        cout << n << endl;
        fun1(n - 1);
    }
}

int main(void)
{
    int x = 3;

    fun1(x);
}
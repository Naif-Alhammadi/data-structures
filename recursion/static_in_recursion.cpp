#include <iostream>
using namespace std;

int fun(int n)
{
    // x has only one copy
    static int x = 0;

    if(n > 0)
    {
        x++;
        return fun(n - 1) + x;
    }

    return 0;
}

int main(void)
{
    int number = 5;

    cout<<fun(number)<<endl; // 25
    cout<<fun(number)<<endl; // 50

}
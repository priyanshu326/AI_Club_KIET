// Pascals Triangle
#include <iostream>
using namespace std;
int factorial(int a)
{
    int x = 1;
    if (a == 0)
    {
        return 1;
    }
    for (int i = 1; i <= a;i++)
    {
        x = x * i;
    }
    return x;
}
int combination(int a,int b)
{
    int nCr = factorial(a) / (factorial(b) * factorial(a - b));
    return nCr;
}
int main()
{
    int n;
    cin >> n;

    for (int i = 0; i <= n;i++)
    {
        for (int j = 0; j <= i;j++)
        {
            cout << combination(i, j) << "  ";
        }
        cout << endl;
    }
}
// Combination Function
#include <iostream>
using namespace std;
int factorial(int a)
{
    int x = 1;
    for (int i = 1; i <= a;i++)
    {
        x = x * i;
    }
    return x;
}
int main()
{
    int n, r;
    cin >> n >> r;

    int nCr = factorial(n)/((factorial(r)) * (factorial(n-r)));
    cout << nCr;
}
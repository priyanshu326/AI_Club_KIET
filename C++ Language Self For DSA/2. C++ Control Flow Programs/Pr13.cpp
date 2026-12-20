// Primes in Range
#include <iostream>
using namespace std;
int main()
{
    int a, b;
    cin >> a >> b;

    for (int i = a; i <= b;i++)
    {
        bool isPrime = false;
        int count = 0;
        for (int j = 1; j <=i;j++)
        {
            if (i % j == 0)
            {
                count++;
            }
        }
        if (count == 2)
        {
            isPrime = true;
        }

        if (isPrime)
        {
            cout << i << " ";
        }
    }
}
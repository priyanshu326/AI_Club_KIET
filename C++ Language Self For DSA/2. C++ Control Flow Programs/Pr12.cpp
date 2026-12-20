// Prime Check
#include <iostream>
using namespace std;
int main()
{
    int x;
    cin >> x;

    int count = 0;

    for (int i = 1; i <= x;i++)
    {
        if (x % i == 0)
        {
            count++;
        }
    }

    if (count == 2)
    {
        cout << "Prime Number";
    }
    else
    {
        cout << "Not a Prime Number";
    }
}
// Reverse Triangle Pattern
#include <iostream>
using namespace std;
int main()
{
    int a;
    cin >> a;
    

    for (int i = 1; i <= a; i++)
    {
        char ch = 'A' + i -1;
        for (int j = i; j >= 1; j--)
        {
            cout << ch;
            ch--;
        }
        cout << endl;
    }
}
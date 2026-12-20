// Palindrome Check
#include <iostream>
using namespace std;
int main()
{
    int x;
    cin >> x;
    int rev = 0;
    int original = x;

    while (x > 0)
    {
        rev = rev * 10 + x % 10;
        x = x / 10;
    }

    if (original == rev)
    {
        cout << "Palindrome";
    }
    else
    {
        cout << "Not Palindrome";
    }
}
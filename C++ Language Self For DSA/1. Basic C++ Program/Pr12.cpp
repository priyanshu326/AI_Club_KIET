// Area and Perimeter of Rectangle
#include <iostream>
using namespace std;
int main()
{
    int l, b;
    cin >> l >> b;

    int area = l * b;
    int perimeter = 2 * (l + b);
    cout << area << endl << perimeter;
}
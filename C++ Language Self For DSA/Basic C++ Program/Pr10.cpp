// Calculate Simple Interest
#include <iostream>
using namespace std;
int main()
{
    float si;

    float principal, rate, time;
    cin >> principal >> rate >> time;

    float x = principal * rate * time;
    cout << x / 100;
}

// Number is divisible by 3 and 5 but not 15
#include<iostream>
    using namespace std;
int main()
{
    int n;
    cin >> n;
    if ((n % 3 == 0) && (n % 5 == 0))
    {
        if (n% 15 != 0)
        {
            cout << "Number is divisible by 3 and 5 but not 15";
        }
        else
        {
            cout << "Number is divisible by 3 and 5 and10 15";
        }
    }
}
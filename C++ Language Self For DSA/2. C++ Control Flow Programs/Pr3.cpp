// Vowel/Consonant Check
#include <iostream>
using namespace std;
int main()
{
    char s[] = {'a', 'e', 'i', 'o', 'u', 'A', 'E', 'I', 'O', 'U'};

    char ch;
    cin >> ch;

    bool isVowel = false;

    for (int i = 0; i < 10;i++)
    {
        if (ch == s[i])
        {
            isVowel = true;
            break;
        }
    }

    if (isVowel)
        cout << "Vowel";
    else
        cout << "Consonant";

    return 0;
}
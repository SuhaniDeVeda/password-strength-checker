#include <iostream>
#include <cctype>
using namespace std;

int main()
{
    string password;
    cout << "Enter password: ";
    cin >> password;

    bool hasUpper = false, hasDigit = false;

    for (int i = 0; i < password.length(); i++)
    {
        if (isupper(password[i]))
            hasUpper = true;
        if (isdigit(password[i]))
            hasDigit = true;
    }

    if (password.length() >= 8 && hasUpper && hasDigit)
        cout << "Strong Password";
    else if (password.length() >= 5)
        cout << "Medium Password";
    else
        cout << "Weak Password";

    system("pause");
    return 0;
}
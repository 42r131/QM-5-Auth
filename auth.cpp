#include <iostream>
#include <string>
using namespace std;

bool authenticate(string username, string password)
{
    return username == "admin" && password == "1234";
}

int main()
{
    string username, password;

    cout << "Username: ";
    cin >> username;

    cout << "Password: ";
    cin >> password;

    if (authenticate(username, password))
        cout << "Login successful!" << endl;
    else
        cout << "Invalid username or password." << endl;

    return 0;
}

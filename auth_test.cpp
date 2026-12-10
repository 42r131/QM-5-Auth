#include <iostream>
#include <cassert>
#include <string>
using namespace std;

bool authenticate(string username, string password)
{
    return username == "admin" && password == "1234";
}

int main()
{
    assert(authenticate("admin", "1234") == true);
    assert(authenticate("user", "wrong") == false);

    cout << "All authentication tests passed!" << endl;
    return 0;
}

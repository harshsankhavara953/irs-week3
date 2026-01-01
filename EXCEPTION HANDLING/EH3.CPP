#include <iostream>
using namespace std;
int main()
{
    try
    {
        int x = -5;
        if (x < 0)
        {
            throw x;
        }
        if (x == 0)
        {
            throw "zero error";
        }
    }
    catch (int n)
    {
        cout << "negative number" << n << endl;
    }
    catch (const char *msg)
    {
        cout << msg << endl;
    }
    return 0;
}
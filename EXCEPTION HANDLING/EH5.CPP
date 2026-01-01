#include <iostream>
#include <exception>
using namespace std;
class AgeException :public exception
{
public:
    const char *what() const noexcept override
    {
        return "age must be 18 or above";
    }
};

int main()
{
    int age;
    cout << "enter age:" << endl;
    cin >> age;

    try
    {
        if (age < 18)
        {
            throw AgeException();
        }
        cout << "eligible to vote";
    }
    catch (const AgeException &e)
    {
        cout << "custom exception:" << e.what() << endl;
    }
    catch (const exception &e)
    {
        cout << "standard exception:" << e.what() << endl;
    }
    return 0;
}
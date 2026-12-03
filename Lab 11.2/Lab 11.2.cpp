#include <iostream>
#include <fstream>
using namespace std;

bool Search(const char* fname)
{
    ifstream f(fname);

    if (!f)
        return false;

    char prev = '\0';
    char ch;

    while (f.get(ch))
    {
        if ((prev == 'a' && ch == 'a') ||
            (prev == 'b' && ch == 'b') ||
            (prev == 'c' && ch == 'c'))
        {
            f.close();
            return true;
        }

        prev = ch;
    }

    f.close();
    return false;
}

int main()
{
    char fname[100];

    cout << "Enter file name: ";
    cin.getline(fname, 100);

    if (Search(fname))
        cout << "Pair found" << endl;
    else
        cout << "Pair not found" << endl;

    return 0;
}
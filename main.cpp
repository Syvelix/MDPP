#include <iostream>
#include <string>

using namespace std;

int main()
{
    string line;
    int lines = 0;

    while (getline(cin, line))
    {
        lines++;
    }

    cout << "LINES=" << lines << endl;

    return 0;
}

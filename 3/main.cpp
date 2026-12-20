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

        size_t separator = line.find(';');

        if (separator == string::npos || line.find(';', separator + 1) != string::npos)
        {
            cout << "INPUT ERR FORMAT" << endl;
            continue;
        }

        string command = line.substr(0, separator);
        string valueText = line.substr(separator + 1);

        if (command != "DELAY" || valueText.empty())
        {
            cout << "INPUT ERR FORMAT" << endl;
            continue;
        }

        int delay;
        size_t parsed = 0;

        try
        {
            delay = stoi(valueText, &parsed);
        }
        catch (...)
        {
            cout << "INPUT ERR FORMAT" << endl;
            continue;
        }

        if (parsed != valueText.size())
        {
            cout << "INPUT ERR FORMAT" << endl;
            continue;
        }

        if (delay > 500)
        {
            cout << "INPUT ERR RANGE" << endl;
        }
        else
        {
            cout << "INPUT OK " << delay << endl;
        }
    }

    cout << "LINES=" << lines << endl;

    return 0;
}

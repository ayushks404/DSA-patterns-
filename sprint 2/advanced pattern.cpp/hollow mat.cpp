#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map>
using ll = long long;

void count(int a)
{

    for (int i = 1; i < 2 * a; i++)
    {

        if (i <= a)
        {

            for (int j = 1; j <= a - i; j++)
            {
                cout << " ";
            }

            cout << i;

            if (i == 1)
            {
                cout << "\n";
                continue;
            }

            for (int j = 1; j <= (i - 1) * 2 - 1; j++)
            {
                cout << " ";
            }
            cout << i;
        }
        else
        {

            for (int j = 1; j <= i - a; j++)
            {
                cout << " ";
            }
            cout << 2 * a - i;

            if (i == 2 * a-1)
                break;

            for (int j = 1; j <= (2 * a - i - 1) * 2 - 1; j++)
            {
                cout << " ";
            }
            cout << 2 * a - i;
        }
        cout << "\n";
    }
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int a;
        cin >> a;

        count(a);
    }

    return 0;
}
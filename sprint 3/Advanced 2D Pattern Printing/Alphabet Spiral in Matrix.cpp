#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map>

void hour(int n)
{

    int l = 0;
    int r = n - 1;

    int t = 0;
    int b = n - 1;
    vector<vector<char>> v(n, vector<char>(n, ' '));

    int c = 0;

    while (t <= b && l <= r)
    {

        for (int i = l; i <= r; i++)
        {
            v[l][i] = 'A' + (c++ % 26);
        }
        t++;
        for (int i = t; i <= b; i++)
        {
            v[i][b] = 'A' + (c++ % 26);
        }

        r--;

        if (t <= b)
        {
            for (int i = r; i >= l; i--)
            {
                v[b][i] = 'A' + (c++ % 26);
            }
            b--;
        }

        if (l <= r)
        {
            for (int i = b; i >= t; i--)
            {
                v[i][l] = 'A' + (c++ % 26);
            }
            l++;
        }
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
            cout << v[i][j] << (j + 1 == n ? '\n' : ' ');
    }
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;

        hour(n);
    }

    return 0;
}
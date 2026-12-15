#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map>
#include <queue>

void hour(vector<vector<int>> mat, int i, int j, vector<vector<int>> &ans)
{

    int n = mat.size();
    int m = mat[0].size();

    int alive = 0;

    for (int ch_row = -1; ch_row <= 1; ch_row++)
    {
        for (int ch_col = -1; ch_col <= 1; ch_col++)
        {

            int new_row = ch_row + i;
            int new_col = ch_col + j;


            if (ch_row == 0 && ch_col == 0) continue;


            if (new_row >= 0 && new_col >= 0 && new_row < n && new_col < m && mat[new_row][new_col] == 1)
            {

                alive++;
            }
        }
    }

    if (mat[i][j] == 1 )
    {

        ans[i][j] = (alive == 2 || alive == 3) ? 1 : 0;
    }
    else 
    {
        ans[i][j] = (alive == 3) ? 1 : 0;
    }
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, m;
        cin >> n >> m;
        vector<vector<int>> mat(n, vector<int>(m, 0));

        for (int i = 0; i < n; i++)
        {

            for (int j = 0; j < m; j++)
            {
                cin >> mat[i][j];
            }
        }

        vector<vector<int>> ans(n, vector<int>(m, 0));

        for (int i = 0; i < n; i++)
        {

            for (int j = 0; j < m; j++)
            {
                hour(mat, i, j, ans);
            }
        }

        for (int i = 0; i < n; i++)
        {

            for (int j = 0; j < m; j++)
            {
                cout << ans[i][j] << " ";
            }
            cout << "\n";
        }
        cout << "\n";
    }

    return 0;
}
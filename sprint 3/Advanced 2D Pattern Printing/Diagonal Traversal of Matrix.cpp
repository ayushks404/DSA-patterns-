#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map>


void hour(vector<vector<int>> v,int m,int n)
{

     bool first = true;
    for (int d = 0; d <= m + n - 2; d++) {
        int lo = max(0, d - n + 1), hi = min(d, m - 1);
        if (d % 2 == 0) {
            for (int i = hi; i >= lo; i--) { cout << (first ? "" : " ") << v[i][d - i]; first = false; }
        } else {
            for (int i = lo; i <= hi; i++) { cout << (first ? "" : " ") << v[i][d - i]; first = false; }
        }
    }
    cout << "\n";
    




}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n,m;
        cin >> n>>m;
            vector<vector<int>> v(n, vector<int> (m,0));

            for(int i = 0; i<n; i++){
            
                for(int j = 0; j<m; j++){
                    cin>>v[i][j];
                }
       
            }

        hour(v,n,m);
    }

    return 0;
}
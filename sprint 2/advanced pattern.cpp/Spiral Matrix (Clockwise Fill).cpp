#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 
using ll = long long;



void count(int a)
{   int n = a-1;
    vector<vector<int>> v(a, vector<int>(a,0));
    
    int r = n,l = 0,t = 0,b=n;
    int i = 1;

    while(t<=b && l<=r){

        for(int j = l;j<=r; j++){
            v[t][j] = i++;
        }
        t++;
        for(int j = t;j<=b; j++){
            v[r][j] = i++;
        }
        r--;
        if (t <= b) {
            for (int j = r; j >= l; j--) v[b][j] = i++;
            b--;
        }
        if (l <= r) {
            for (int i = b; i >= t; i--) v[i][l] = i++;
            l++;
        }

    }
    
     for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) cout << (j ? " " : "") << v[i][j];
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
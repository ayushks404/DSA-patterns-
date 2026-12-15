#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map>


void hour(vector<vector<int>> v,int m,int n)
{

    
    for (int i = 0; i<m; i++) {
        
            for (int j = i; j<n; j++) {
                swap(v[i][j], v[j][i]);
            }
    }
    
    
    for (auto& r: v) {
        
        reverse(r.begin(), r.end());
    }

    for (int i = 0; i<m; i++) {
        
            for (int j = 0; j<n; j++) {
                cout<<v[i][j]<<" ";
            }
            cout<<"\n";
    }
    cout<<"\n";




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
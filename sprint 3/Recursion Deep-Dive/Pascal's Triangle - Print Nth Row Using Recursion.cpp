#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 
using ll = long long;

int dp[61][61];


ll man(int n, int i){
    
    if(i==0 || i == n) return 1;
    if(dp[n][i] != 0) return dp[n][i];
    return dp[n][i] =  man(n-1 , i-1) +man(n-1,i);
    
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin>>n;
        
        vector<int> v(n);
        
        for(int i = 0; i<=n; i++){
            cout<<man(n,i)<<" ";
        }

        cout<<"\n";
      
        
    }

    return 0;
}
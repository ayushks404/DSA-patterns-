#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 
using ll = long long;


ll man(ll i,ll j, ll m,ll n ,long long memo[31][31]){
   if(m==i && n==j) {
        
        return 1;
   }
   if(i>m || j>n){
    return 0;
   }
   
   if(memo[i][j] != 0) return memo[i][j];

   return memo[i][j]=man(i+1,j,m,n,memo) + man(i,j+1,m,n, memo);
   
}



int main()
{
    int t;
    cin >> t;
    while (t--)
    {
       
       
      
       
                long long i;
                cin>>i;
                long long j;
                cin>>j;
                int ans = 0;
                long long memo[31][31] = {};

             cout<<man(1,1,i,j,memo)<<"\n";
    }

    return 0;
}
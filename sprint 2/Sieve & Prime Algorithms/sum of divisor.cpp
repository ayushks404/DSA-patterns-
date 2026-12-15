#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 


void man(long long n){

    long long ans = 0;
   for(long long i = 1; i<=n; i++){
        
        ans += i*(n/i);
       
   }
    cout<<ans<<"\n";

   return ;
    
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long n;
        cin>>n;

       
        
        man(n);
    }

    return 0;
}
#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 


void man(long long n){

    long long ans = n;
   for(long long i = 2; i*i<n; i++){
        if(n%i == 0){
            while(n % i == 0) n /= i;   
            ans -= ans / i;            
            
        }
        

       
   }
   if(n>1) ans = ans - ans/n;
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
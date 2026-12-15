#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 




int man(long long b,long long ex,long long m){

   long long ans = 1;
   b = b%m;

   while(ex>0){
    if(ex & 1) ans = ans*b%m;
    b = b*b%m;
    ex>>=1;
   }
    
    return ans;

}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long n;
        cin>>n;
        long long ex,m;
        cin>>ex>>m;
       

        
        
       
        cout<<man(n,ex,m);
    }

    return 0;
}
#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 
using ll = long long;

void man(ll n){
   
    ll a = n; 
    ll b = 0;

    int hi = -1;
    while(a>0){
        a>>=1;
        hi++;
    }
    int lo = n & -n;
    while(lo>1){
        lo>>=1;
        b++;
    }
    
    
    cout<<"hi: "<<hi<<" "<<"lo: "<<b<<"\n";
    
    


}



int main()
{
    int t;
    cin >> t;
    while (t--)
    {
       
        long long a;
        cin>>a;
        
       
        man(a);
        
    }

    return 0;
}
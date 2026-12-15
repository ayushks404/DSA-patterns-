#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 
using ll = long long;

void man(long long n){
    ll b = n;
    ll ans = 0;
    while(n){   
        
        if(n & 1) ans++;
        n>>=1;

    }
    cout<<ans<<"\n";

    ll a = __builtin_popcountll(b);

    cout<< a <<"\n";
    ans = 0;
    while(b>0){
        b = b & b-1;
        ans++;
    }
    cout<<ans<<"\n";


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
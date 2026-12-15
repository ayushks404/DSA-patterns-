#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 
using ll = long long;



void count(ll a)
{
    
    while(a > 1)
    {
        
        if(a%2 == 0){
            a = a/2;
        }
        else{
            a =a*3+1;
        }
        cout<<a<<"-";
        
           
    
    }
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        ll a;
        cin >> a;
        cout<<a<<"-";
        count(a);
         cout << "\n";
    }

    return 0;
}
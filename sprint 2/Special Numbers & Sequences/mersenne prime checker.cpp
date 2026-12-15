#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 
using ll = long long;



bool count(ll b)
{
    if(b<2) return false;
    for(ll i =2; i*i<=b; i++){
        if(b%i == 0) return false;
    }
    return true;
}



int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        ll a;
        cin >> a;
        
        count(a);
        bool ok = false;
        if(((a + 1)&a) == 0){

            int p = 0;
            for(ll i = a; i>0; i>>=1) p++;

            ok = count(p) && count(a);

        }
        cout<<(ok ? "Mersenne Prime" : "Not Mersenne Prime") << "\n";
    }

    return 0;
}
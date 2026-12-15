#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 
using ll = long long;




void count(ll n, ll k )
{   
    ll j = 0;                      // J(1) = 0
    for (ll i = 2; i <= n; i++)
        j = (j + k) % i;           // j + k <= ~1e9 + 1e6, fine in ll
    cout << j + 1 << "\n";

}


int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        ll a,b;
        cin >> a>>b;
        
        
        count(a,b);
    }

    return 0;
}
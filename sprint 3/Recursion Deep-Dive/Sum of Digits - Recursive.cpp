#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 

using ll = long long;


ll ite(int n){

    if(n<=0) return 0;

    return n%10 + ite(n/10);
}





int main()
{
    int t;
    cin >> t;
    while (t--)
    {
       int n;
        cin >> n;

        ll ans = ite(n);   
        cout<<ans<<"\n";
       
    
    }

    return 0;
}
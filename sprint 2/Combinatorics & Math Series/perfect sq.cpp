#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 
using ll = long long;



void man(long long n){

    ll sq = static_cast<ll>(sqrt(static_cast<double>(n)));
    ll cu = static_cast<ll>(cbrt(static_cast<double>(n)));
    
    
    bool issq = (sq*sq == n) ;
    bool iscb = (cu*cu*cu == n);

     if (issq && iscb)
        cout << "Perfect Square (" << sq << "²) and Perfect Cube (" << cu << "³)\n";
    else if (issq)
        cout << "Perfect Square (" << sq << "²), Not Perfect Cube\n";
    else if (iscb)
        cout << "Not Perfect Square, Perfect Cube (" << cu << "³)\n";
    else
        cout << "Not Perfect Square, Not Perfect Cube\n";

   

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
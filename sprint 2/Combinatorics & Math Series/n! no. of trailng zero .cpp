#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 
using ll = long long;





int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        ll k ;
        cin>>k;

        ll x = 0;
        ll st = 1;
        for(int i = 0;i<k; i++){
            long long r,m;
        
            cin>>r>>m;

            while(x %m != r){
                x+=st;
            }
            st = st*m;

        }

        cout<<(x > 0 ? x : st) << "\n";

        
       
       
    }

    return 0;
}
#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 
using ll = long long;

const string s = "0123456789ABCDEF";

string dtb( ll a,ll b ){
   

    string an = "";
   

        while(a>0){
            ll v = a%b;
            a = a/b;
            
            an = s[v] + an;

        }

    

   return an;
    
}
ll btd( string str,ll b ){
    
    ll ans = 0;
    for(char st: str){
        ans = ans*b + (ll)s.find(st);
    }
    return ans;
    
}



int main()
{
    int t;
    cin >> t;
    while (t--)
    {
       
                long long a;
                cin>>a;
                long long b;
                cin>>b;
                
                string bs = dtb(a,b);
                if(btd(bs,b) != a){
                    return -1;
                }

                cout<<bs<<"\n";
        
    }

    return 0;
}
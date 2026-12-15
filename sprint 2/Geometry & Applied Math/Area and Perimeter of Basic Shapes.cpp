#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 
using ll = long long;

void man(string s, ll r,ll l , ll b, ll h){
   
    int are = 0;
    int per = 0;

    if(s == "circle"){
        are = 3.14159*r*r;
        per = 2*r*3.14159;
    }
    else if(s == "rectangle"){
           
          are = l*b;
          per = 2*(l+b);
        }
        else{
            ll s = (l+b+h)/2;
            are = sqrt(s*(s-l)*(s-b)*(s-h));
            per = l+b+h;
                
        }

    
    
    cout<<"area: "<<are<<" "<<"peri: "<<per<<"\n";
    
    


}



int main()
{
    int t;
    cin >> t;
    while (t--)
    {
       
       
        string s;
        cin>>s;
        if(s == "circle"){
           long long r;
            cin>>r;
            man(s,r,0,0,0);
        }
        else if(s == "rectangle"){
           long long a;
            cin>>a;
            long long b;
            cin>>b;
            
            man(s,0,a,b,0);
        }
        else{
            
                long long a;
                cin>>a;
                long long b;
                cin>>b;
                long long c;
                cin>>c;
                man(s,0,a,b,c);
            
        }

        
        
       
       
        
    }

    return 0;
}
#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 
using ll = long long;

void man( ll a,ll b , ll c, ll d){
   
    int euc = 0;
    int man = 0;

     
    euc = sqrt((c-a)*(c-a) + (d-b)*(d-b));
    man = abs(a-c) + abs(d-b);

    
    
    cout<<"euc: "<<euc<<" "<<"man: "<<man<<"\n";
    
    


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
                long long c;
                cin>>c;
                long long d;
                cin>>d;
                man(a,b,c,d);
            
        

        
        
       
       
        
    }

    return 0;
}
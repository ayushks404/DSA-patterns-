#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 
using ll = long long;

void man( ll a,ll b , ll c, ll d,ll e, ll f){
   
    int euc = 0;
    int are = 0;

     
    euc = abs(a*(d-f)+ c*(f-b) + e*(b-d))/2;
    
    
    if(euc == 0){
        cout<<"colli "<<"are: "<<0<<"\n";
    }
    else{
        cout<<"not colli "<<" "<<"are: "<<euc<<"\n";
    }
    
    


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
                long long e;
                cin>>e;
                long long f;
                cin>>f;
                man(a,b,c,d,e,f);
            
        

        
        
       
       
        
    }

    return 0;
}
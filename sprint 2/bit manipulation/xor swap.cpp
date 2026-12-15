#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 
using ll = long long;

void man(ll a,ll b){
   
    
    a = a^b;
    b=a^b;
    a = a^b;
    cout<<a<<" "<<b<<"\n";
    
    


}



int main()
{
    int t;
    cin >> t;
    while (t--)
    {
       
        long long a,b;
        cin>>a>>b;
        
       
        man(a,b);
        
    }

    return 0;
}
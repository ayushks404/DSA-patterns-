#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 
using ll = long long;



int count(int a)
{
   
    int ans = 1;

    for(int i = 2; i*i<=a; i++){
        
        if(a%i == 0){
           
                ans+=i;
                if(i!=a/i) ans+= a/i;
        
        }
        
            
    }
    return ans;
}



int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int a;
        cin >> a;

        int aa = count(a);
        cout<<aa<<"\n";
        int bb = count(aa);
        cout<<bb<<"\n";

        if(a!= aa && a == bb){
            cout<<"ambicable pair:"<< a <<","<<aa<<"\n";
        }
        else{
            cout<<"not ami\n";
        }

    }

    return 0;
}
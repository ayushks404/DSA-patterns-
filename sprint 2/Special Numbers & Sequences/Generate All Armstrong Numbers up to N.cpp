#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 
using ll = long long;

bool allpr(int n){
    int d = 0; 
    for(int j = n; j > 0; j /= 10) d++; 

    ll ans = 0;
    for(int j = n; j > 0; j /= 10){
        int i = 1;
        for(int k = 0; k <d ; k++){

            i = i*(j%10);

        }

        ans+=i;
    }
    return ans == n;
}

void count(ll b)
{   
    
    for(int i = 1; i<= b; i++){

        if(allpr(i)) cout<<i<<" ";
    }
    cout<<"\n";

}


int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        ll a;
        cin >> a;
        
        count(a);
    }

    return 0;
}
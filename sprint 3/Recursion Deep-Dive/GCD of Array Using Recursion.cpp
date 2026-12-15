#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 
using ll = long long;

ll gcd(ll a,ll b){
    return b == 0?a:gcd(b,a%b);
}


ll man(int n, vector<int>& v){
    
    if(n==1) return v[0];
    return gcd(v[n-1],man(n-1,v));
    
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin>>n;
        
        vector<int> v(n);
        
        for(int i = 0; i<n; i++){
            cin>>v[i];
        }

        
      
        cout<<man(n,v);
    }

    return 0;
}
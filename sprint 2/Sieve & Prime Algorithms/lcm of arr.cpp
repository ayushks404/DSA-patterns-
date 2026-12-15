#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 


int gcd(int a,int b){
    if(b<=0) return a;
    return gcd(b,a%b);
}


int man(vector<int>& v){
    
    int ans = v[0];
    for(int i = 1; i<v.size(); i++){
        ans =ans / (gcd(ans,v[i]))*v[i];
        
    }
    return ans;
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

         if(v.size() == 1){
             cout<<v[0];
             return 0;
         }
        
       
        cout<<man(v);
    }

    return 0;
}
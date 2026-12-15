#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 

void man(vector<int>& v){
    int mx=INT_MIN; int mn=INT_MAX;int  ans=0;

     for(int i = 0; i<v.size(); i++){
        if(v[i]>mx){
            mx=v[i];
        }
        if(v[i]<mn){
            mn=v[i];
        }

        if(v[i]<=mx && v[i]>=mn ){
            ans = max(ans , (v[i] - mn));
        }
     }

    cout<<"ans = "<<ans<<"\n";

   return ;
    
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

        
      
        man(v);
    }

    return 0;
}
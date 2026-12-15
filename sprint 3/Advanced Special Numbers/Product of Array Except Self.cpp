#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 



void man(vector<int>& v){
    
    vector<int> ans(v.size());
    int l = 1;
    for(int i = 0;i <v.size(); i++){
        ans[i] = l;
        l *= v[i];
    }

    int r = 1;
    for(int i = v.size()-1; i>=0;i--){
        ans [i] *= r;
        r *= v[i];
    }
  
    for(int i = 0;i <v.size(); i++){
        cout<<ans[i]<<" ";
    }
 cout << "\n";
    
    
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


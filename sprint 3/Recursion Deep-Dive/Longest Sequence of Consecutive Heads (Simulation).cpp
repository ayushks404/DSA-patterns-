#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 

void man(vector<int> v){
  
    int ans = 1;
    int pre = v[0];
    for(int i = 1; i<v.size(); i++){
        int c= 1;
        if(v[i] == 1){
            c++;
            ans = max(ans,  c);
        }
        else{
            pre = v[i];
            c=1;
        }

    }
 
    cout<<ans<<" \n";
    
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
#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 



void man(vector<int>& v){
    
    int ans = INT_MIN;
    int pre = v[0];
     int ch = 0;
    (v[0]==1)?ch = 1:ch = 0;
   
    for(int i = 1;i <=v.size()-1; i++){
        if(pre == v[i] && v[i] == 1){
            ch++;
        }
        else{
            ans = max(ans, ch);
            ch = 0;
        }
    }
    ans = max(ans, ch);

   
 cout<<ans << "\n";
    
    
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


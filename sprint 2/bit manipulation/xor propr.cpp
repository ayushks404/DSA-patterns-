#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 
using ll = long long;

void man(vector<int> v){
   
    
    int ans = 0; 
    for(int i = 0; i<v.size(); i++){
        ans ^= v[i];
    }
    cout<<ans<<"\n";
    
    


}



int main()
{
    int t;
    cin >> t;
    while (t--)
    {
       
        long long n;
        cin>>n;
        vector<int> v(n);
        for(int i = 0; i<n; i++){
            cin>>v[i];
        }
       
        man(v);
        
    }

    return 0;
}
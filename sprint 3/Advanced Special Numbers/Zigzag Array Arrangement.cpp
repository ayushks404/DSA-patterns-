#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 



void man(vector<int>& v){
    
   
    for(int i = 0;i <v.size()-1; i++){
        int ch = 0;
        if(i%2 == 0){
            if(v[i]>v[i+1]){
                swap(v[i] , v[i+1]);
            }
        }
        else{
            if(v[i]<v[i+1]){
                swap(v[i] , v[i+1]);
            }
        }
    }

    for(int i = 0;i <v.size(); i++){
        cout<<v[i]<<" ";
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


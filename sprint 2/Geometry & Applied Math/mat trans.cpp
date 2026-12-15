#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 
using ll = long long;

void man(vector<vector<ll>> a){
   
    int n = a.size();
    for(int i = 0; i<a.size(); i++){
        for(int j = n-1; j>=i; j--){
            
            swap(a[i][j] ,a[j][i]);
        }

        
    }
    
    


    cout<<" [";
    for(int i = 0; i<a.size(); i++){
        cout<<"[ ";
        for(int j = 0; j<a.size(); j++){
            cout<<a[i][j]<<",";
        }
        cout<<" ]";
        cout<<"\n";
    }
    cout<<"]";
    cout<<"\n";

}



int main()
{
    int t;
    cin >> t;
    while (t--)
    {
       
        long long n;
        cin>>n;
        
        vector<vector<ll>> a(n, vector<ll>(n));
        for(int i = 0; i<n; i++){
            for(int j = 0; j<n; j++){
                cin>>a[i][j];
            }
           
        }
        
        man(a);
        
    }

    return 0;
}
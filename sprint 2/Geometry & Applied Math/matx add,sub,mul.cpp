#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 
using ll = long long;

void man(vector<vector<ll>> a1 , vector<vector<ll>> b1, ll k){
   
    int n = a1.size();
    vector<vector<ll>> a(n, vector<ll>(n)), b(n, vector<ll>(n));

    a=a1;
    b = b1;
    for(int i = 0; i<a.size(); i++){
        for(int j = 0; j<a.size(); j++){
                a[i][j]=a[i][j] + b[i][j];
                b[i][j]=a1[i][j] - b[i][j];
                a1[i][j]=2*a1[i][j];
        }
      
    }
    

    cout<<"A+B= [";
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



    cout<<"A-B= [";
    for(int i = 0; i<a.size(); i++){
        cout<<"[ ";
        for(int j = 0; j<a.size(); j++){
            cout<<b[i][j]<<",";
        }
        cout<<" ]";
        cout<<"\n";
    }
    cout<<"]";
    cout<<"\n";


    cout<<"2 * A= [";
    for(int i = 0; i<a.size(); i++){
        cout<<"[ ";
        for(int j = 0; j<a.size(); j++){
            cout<<a1[i][j]<<",";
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

        vector<vector<ll>> b(n, vector<ll>(n));
        for(int i = 0; i<n; i++){

            for(int j = 0; j<n; j++){
                cin>>b[i][j];
            }
           
        }
        ll k ;
        cin>>k;
       
        man(a,b,k);
        
    }

    return 0;
}
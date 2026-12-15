#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 
using ll = long long;



void man(long long n){

    ll t = 1;
    cout<<"tri: ";

    while(t<=n){
        cout<<(t*(t+1)/2)<<" ";
        t++;
    }

    t = 1;
    cout<<"sq: ";
    while(t<=n){
        cout<<(t*t)<<" ";
        t++;
    }

    t = 1;
    cout<<"penta: ";
    while(t<=n){
        cout<<(t*(3*t-1)/2)<<" ";
        t++;
    }

}


int main()
{
    int t;
    cin >> t;
    while (t--)
    {
       
        long long n;
        cin>>n;
       
        man(n);
        
    }

    return 0;
}
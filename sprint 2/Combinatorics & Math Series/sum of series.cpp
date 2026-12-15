#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 
using ll = long long;



void man(long long n){

    ll ods = 0;
    ll ev = 0;
    ll als = 0;
    
    if(n&1){
        ods = (n/2+1)*(n/2+1);
        ev = (n/2)*(n/2 +1);
    }
    else{
        ods = (n/2)*(n/2);
        ev = (n/2)*(n/2 +1);
    }
    als = ods-ev;

    ll sq = n*(n+1)*(2*n+1)/6;
    ll cu = (n*(n+1)/2)*(n*(n+1)/2);

    cout<<"sq: "<< sq<<",cu: "<<cu<<", alter: "<<als<<"\n";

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
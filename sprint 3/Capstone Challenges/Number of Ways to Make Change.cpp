#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 

void man(int i, vector<int>& v,int n,int& ans,int s){
    if(s == n){
        
        ans++;
        return ;
    } 
    if(s>n || i >= v.size()){
        return ;
    }

    int sum = 0;

        man(i+1, v,n,ans,s);
        man(i,v,n,ans,s+v[i]);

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
        int coins;
        cin>>coins;
        
        int ans = 0;
        man(0,v,coins,ans,0);
        cout<<ans<<"\n";

    }

    return 0;
}
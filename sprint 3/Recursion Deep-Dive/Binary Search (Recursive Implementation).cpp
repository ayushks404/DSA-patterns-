#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 

int man(vector<int>& v,int i,int j, int target){
  
    if(i>=j) return -1;

    int mid = i+(j-i)/2;

    if(v[mid] == target){
        return mid;
    }
   

    return (v[mid]>target)?man(v,i,mid,target):man(v,mid+1,j,target);
    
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
        int target;
        cin>>target;

        
      
        cout<<man(v,0,n,target);
    }

    return 0;
}
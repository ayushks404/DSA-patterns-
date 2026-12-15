#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 
using ll = long long;



void count(int b)
{
    int a = b;
    vector<int> v;
    int n = 0;
    
    while(b>0){
        v.push_back(b%10);
        b = b/10;
        n++;

    }
    reverse(v.begin(),v.end());
    

    while(true){
        if(v.back() == a){
            cout<<"yes\n";
            break;
        }
        if(v.back() > a){
            cout<<"no";
            break;
        }
        int ne = 0;
        for(int i = (int)v.size()-1; i>= (int)v.size()-n; i--){
            ne+=v[i];
        }
        cout<<ne<<" ";
        v.push_back(ne);
    }
    
}



int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int a;
        cin >> a;
        
        count(a);
    }

    return 0;
}
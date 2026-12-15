#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 
using ll = long long;



bool count(int a)
{
   
    for(int i = 2; i<a/2; i++){
        if(a%i == 0) return false;
    }
    
    return true;
}



int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int a;
        cin >> a;
        for(int i = 3; i<=a/2; i++ ){
             
            if(count(i) && count(a-i)){
                cout<<i<<" "<<a-i<<"\n";
                break;
            }
        }
        
        count(a);
    }

    return 0;
}
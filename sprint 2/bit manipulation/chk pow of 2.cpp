#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 
using ll = long long;

void man(long long b){
   
    
       if(b>0 && ((b & (b-1)) == 0)) cout<<"yes"<<"\n";
       else cout<<"no"<<"\n";
        
    
    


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
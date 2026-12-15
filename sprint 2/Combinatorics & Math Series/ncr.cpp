#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 




long long man(long long n,long long r){
    
    if(r>n) return 0;

    int a = min(r,n-r);
    long long ans = 1;
    for(int i = 1; i<=a; i++){

        ans  = ans*(n-r+i)/i;

    }

    return ans;
   
}




int main()
{
    int t;
    cin >> t;
    while (t--)
    {
       
        long long n,r;
        cin>>n>>r;
       

        long long a = man(n,r);
        
        cout<<a;
    }

    return 0;
}
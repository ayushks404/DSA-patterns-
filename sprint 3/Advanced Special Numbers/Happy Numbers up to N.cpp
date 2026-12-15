#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 




bool man(long long n){

    if(n == 4) return false;
    if(n == 1) return true;

    int nw = 0;
    while(n>0){
        int d = n%10;
        nw += d*d;
        n /=10;
    }

    return man(nw);

}


int main()
{
    int t;
    cin >> t;
    while (t--)
    {
       
        long long n;
        cin>>n;
        
        for(int i = 1; i<n;i++){
            if(man(i)){
                cout<<i<<" ";
            }

        }
        cout<<"\n";        
        
    }

    return 0;
}
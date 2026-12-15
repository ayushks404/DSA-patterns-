#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 


void man(int n){

    int i = 2;
   while(n>0){
    
        if(n%i == 0){
            cout<<i;
            n=n/i;
        }
        else{
            i++;
            continue;
        }
        if(n>=2){
            cout<<"*";
        }


   }

    cout<<"\n";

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

       
        
        man(n);
    }

    return 0;
}
#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 
using ll = long long;



void count(int a)
{
   
    int num = a;
    int s = 0;

    while(a>0){
        s+=a%10;
        a = a/10;
    }
    cout<<"sum: "<<s<<" ";

    int i = 2;
    int ans = 0;

    while(num>1){
        
        if(num%i == 0){
           
            if(i>10){
                while(i>0){
                    ans+=i%10;
                    i=i/10;
                }
                break;
            }
            else {
                ans+=i;
                num = num/i;
            }

            
        }
        else{
            i++;
        }
            
    }
   cout<<ans<<"\n";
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
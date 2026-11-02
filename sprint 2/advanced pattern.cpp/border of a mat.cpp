#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 
using ll = long long;



void count(int a,int b)
{
    
    for (int i = 1; i<=a; i++)
    {

        if(i == 1 || i == a){

            for(int j = 1; j<=b; j++){

                    cout<<"*";
            }
        }
        else{
            for(int j = 1; j<=b; j++){

                if(j==1 || j == b){
                     cout<<"*";
                }
                else{
                    cout<<" ";
                }
                   
            }
        }
        
        
            
        
            cout << "\n";
    
    }
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int a,b;
        cin >> a>>b;

        count(a,b);
    }

    return 0;
}
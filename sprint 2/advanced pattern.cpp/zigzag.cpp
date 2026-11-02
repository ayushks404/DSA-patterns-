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
    int in = 1;
    for (int i = 1; i<=a; i++)
    {
        if(i%2 != 0){

            for(int j = 0; j<i; j++){

                cout<<in++<<" ";
            }
            cout<<"\n";
          
        }
        else {
            int next = in+i-1;
            for(int j = 0; j<i; j++){

                cout<<next--<<" ";
            }
            in = in+i;
            cout<<"\n";
            
            
        }
    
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
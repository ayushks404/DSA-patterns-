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
    
    for (int i = 1; i<=a; i++)
    {
        
        for(int j = 1; j<=a-i; j++){

                cout<<" ";
        }
            
        char c = 'A';

            
            
            
            for (int j = 1; j<=i; j++)
            {
                
                    cout<<c++;
                
            }
            c--;
            c--;
            for (int j = i-1; j>=1; j--)
            {
                
                    cout<<c--;
                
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
        int a;
        cin >> a;

        count(a);
    }

    return 0;
}
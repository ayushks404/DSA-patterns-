
#include <iostream>
using namespace std;
#include <cmath>
void count(int a)
{
    int k = 0;
    for (int i = 0; i<a*2; i++)
    {
        if(i<a){
            for (int j = 1; j<a-i; j++)
            {
                cout<<" ";
            }
            
            for(int j = 0; j<2*i+1; j++){
                cout<<"*";
            }
            cout << "\n";
        
        }else{
            for (int j = 0; j<i-a+1; j++)
            {
                cout<<" ";
            }
        
            for(int j = 1; j<(a*2 - (i+1))*2; j++){
                cout<<"*";
            }

            cout << "\n";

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
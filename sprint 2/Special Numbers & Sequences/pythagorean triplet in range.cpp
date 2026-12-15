#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 
using ll = long long;



void count(int b)
{
    for(int i = 1; i<=b; i++){
        for(int j = i; j<=b; j++){
            for(int k = j; k<=b; k++){
                if(i*i + j*j == k*k){
                    cout<<"("<<i<<","<<j<<","<<k<<"), ";
                }
            }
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
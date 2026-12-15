#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 

bool isp(int i ){
    for(int j = 2; j*j<=i; j++){
        if(i%j == 0)return false;
    }
    return true;
}


void man(int n,int fact){
    
    vector<int> v(n+1,0);

    for(int i = 2; i <=n; i++){
        if( v[i]==0 ){


            for(int j = i; j<=n; j+=i){
                if(v[j] == 0 ){
                    v[j]=i;
                }
            }
        }
    }

     cout << "SPF[2.." << n << "]:";
     for(int i = 2;i <=n; i++){
        cout<<" " <<v[i];
    }
     cout << "\nFactors of " << fact << ": ";

    int f = 1;
    for(int i = fact; i>1; i /= v[i]){
         cout << (f ? "" : " * ") << v[i];
        f = false;
    }


 cout << "\n";
    
    
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n,fact;
        cin>>n;
        cin>>fact;

     
        
        man(n,fact);
    }

    return 0;
}


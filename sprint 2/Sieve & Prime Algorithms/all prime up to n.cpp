#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 


int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;

        vector<bool> v(n+1, false);

        for (int i = 2; i<=n; i++)
        {
            if(v[i] == false){
                for(int j = i+1; j<=n; j++){
                    if(j%i == 0){
                        v[j]=true;
                    }
                }
            }
           
        }

        for (int i = 2; i < v.size(); i++)
        {
           if(!v[i]) cout<<i<<" "<<"\n";
        }
        cout<<"\n";
        
       
    }

    return 0;
}
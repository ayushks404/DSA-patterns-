#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 




void man(long long n){

    vector<vector<int>> v(n,vector<int>(n,0));

    for(int i= 0; i<n; i++){
        

        for(int j= 0; j<=i; j++){

            
            if(j == 0 || j == i){
                v[i][j]=1;
               
            }
            else {
                v[i][j] = v[i-1][j-1] + v[i-1][j];
                
            }
            cout<<v[i][j]<<" ";

        }
        cout<<"\n";
    }

}


int main()
{
    int t;
    cin >> t;
    while (t--)
    {
       
        long long n;
        cin>>n;
       
        man(n);
        
    }

    return 0;
}
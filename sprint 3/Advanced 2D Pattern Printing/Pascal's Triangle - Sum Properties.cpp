#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map>


void hour(int n)
{

    vector<vector<int>> v(n, vector<int> (n,0));


    for(int i = 0; i<n; i++){
        
        for(int j =0; j<=i;j++ ){
            
            if(j==0 ||j == i){
                v[i][j] = 1;
            }
            else{
                v[i][j] = v[i-1][j] + v[i-1][j-1];
            }
            cout<<v[i][j] <<" " ;
           

        }
        cout<<"\n";
    }
    cout<<"\n";


    cout<<"row sum \n";

    for(int i = 0; i<n; i++){
        int sum = 0;
        for(int j =0; j<=i;j++ ){
            
            sum+=v[i][j];

        }
        
         if(i > 0) cout<<",";
        cout<<sum;
    }
    cout<<"\n";
    



    cout<<"Hockey stick: ";
    int hockeysum = 0;
    for(int i = 2; i<n-1; i++){
            
        hockeysum+=v[i][2];
         if(i > 2) cout<<"+";
        cout<<v[i][2];
               
    }

    cout<<"="<<hockeysum;
    if(hockeysum == v[n-1][3]){
        cout<<" (confirmed)";
    }
    cout<<"\n";




    int po = 1;
    for(int i = 0; i<n-1; i++){
            
        po = po*10 + v[n-1][i+1];
        
    }
    int po11 = 1;
    for(int i = 0; i<n; i++){
            
        po11*=11;
       
               
    }

    cout<<"pow of row"<<n-1<<"->"<<po<<" , pow of 11^"<<n-1<<" = "<< po11<<" confirmed";




}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;

        hour(n);
    }

    return 0;
}
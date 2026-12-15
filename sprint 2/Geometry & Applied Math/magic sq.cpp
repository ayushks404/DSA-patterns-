#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 
using ll = long long;

int vali(vector<vector<int>> v, int n){
   
    int val = n*(n*n + 1)/2;

    vector<bool> s(n * n + 1, false);
    for(const auto &r : v){
        for(ll i : r){
            if(i< 1 || i>(ll)n*n || s[i]) return 0;
            
            s[i] = true;
        }
        
    }
    
    

    for (int i = 0; i < n; i++){
        int r = 0; int c = 0;
        for (int j = 0; j < n; j++){
            r+=v[i][j];
            c+=v[j][i];
        }
        

        if(r != val || c != val)  return 0;

    }

    
   
        int ch = 0;
        int ch1 = 0;

        for (int j = 0; j < n; j++){
            
             ch+=v[j][j];
            ch1 += v[j][j];
            
        }
        
        if((ch != val) || (ch1 != val))  return 0;

    

    return 1;
}



void gen(int n){
    vector<vector<int>> v(n, vector<int>(n,0));

    int nu = 1;
    
    int i = 0; 
    int j = n/2;
    v[0][n/2] = nu;
    nu++;
    while(nu<=n*n){

        

        if(v[(i-1+n)%n][(j+1)%n] == 0){
            i= (i-1+n)%n;
            j = (j+1)%n;
            v[i][j]=nu++;
            
        }
        else{
            i = (i+1)%n;
            v[i][j]=nu++;
        }


    }
    cout<<"[";
    for(const auto &r : v){
        for(ll i : r){
            
            
            cout<<i<<" ";
        
        }
        cout<<"\n";
        
    }
    cout<<"]"<<"\n";
    
}



int main()
{
    int t;
    cin >> t;
    while (t--)
    {
       
        string cmd;
        int n;
        cin >> cmd >> n;
        int c = 0;
        int ans = 0;
        if (cmd == "validate") {
            vector<vector<int>> g(n, vector<int>(n));
            for (int i = 0; i < n; i++)
                for (int j = 0; j < n; j++)
                    cin >> g[i][j];
                    c = 1;
                    ans = vali(g,n);
                    if(ans == 0){
                        cout<<"Not a Magic Square"<<"\n";
                    }
                    else cout<<"Valid Magic Square, constant="<<n*(n*n + 1)/2<<"\n";
            


        } else {
                    gen(n);
        }

        
            
        

        
        
        
    
    }
    return 0;
}
#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
using namespace std;
using ll = long long;
#include <unordered_map>




bool r(vector<vector<ll>> v,int ele, int n,int m, string& s){
    unordered_map<int,int> mp;

    for(int i = 0; i<n; i++){
        if (v[n][i] == 0) continue;     

        mp[v[n][i]]++;

        if(mp[v[n][i]] > 1){
            s = "row";
            return false;
        }
    }
    return true;
    
}

bool c(vector<vector<ll>> v,int ele,int n,int m, string& s){
    unordered_map<int,int> mp;

    for(int i = 0; i<m; i++){
        if (v[i][m] == 0) continue;
        mp[v[i][m]]++;
        if(mp[v[i][m]] > 1){
            s = "col";
            return false;
        }
    }
    return true;
    
}

bool b(vector<vector<ll>> v,int ele,int r,int c, string& s){
    unordered_map<int,int> mp;

    int b = (r / 3) * 3 + c / 3;
    int ro = (b/3)*3;
    int co = (b%3)*3;

    for(int i = 0; i<3; i++){

        for(int j = 0 ; j<3; j++){
            int ii = ro+i;
            int jj = co+j;
            if (v[ii][jj] == 0) continue;

            mp[v[ii][jj]]++;

            if(mp[v[ii][jj]] > 1) {
                s = "box";
                return false;
            }
        }
        
    }
    return true;
    
}





bool check(vector<vector<ll>> v,int ele,int i,int j, string& s){

    bool row = r(v,v[i][j],i,j,s);
    bool col = c(v,v[i][j],i,j,s);
    bool box = b(v,v[i][j],i,j,s);

    return ((row && col) && box);

}


void hour(vector<vector<ll>> v,int n,int m)
{
    string s = "";
    for(int i = 0; i<n; i++){
            
        for(int j = 0; j<m; j++){
            if( !check(v,v[i][j] ,i,j,s) ){
                cout << "invalid-" << s << "\n"; 
                return;
            }
        }
        

       
    }
     cout << "valid\n"; 

   

}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n = 9;
        int m = 9;
        
            vector<vector<ll>> v(n, vector<ll> (m,0));

            for(int i = 0; i<n; i++){
            
                for(int j = 0; j<m; j++){
                    cin>>v[i][j];
                }
       
            }

        hour(v,n,m);
    }

    return 0;
}
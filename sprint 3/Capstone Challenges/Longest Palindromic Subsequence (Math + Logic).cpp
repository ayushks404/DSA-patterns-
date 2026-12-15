#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
#include <cmath>
using namespace std;
using ll = long long;
#include <unordered_map>


//recursion

int rec(int i,int j, string s, vector<vector<int>>& v)
{
   
    if(i>j) return 0;
    if(i == j )return 1;

    if(s[i] == s[j]) return 2+rec(i+1,j-1,s,v);
    return max(rec(i+1,j,s,v) , rec(i,j-1,s,v));


}

//memo

int mem0(int i,int j, string& s, vector<vector<int>>& v)
{
   
    if(i>j) return 0;
    if(i == j )return 1;

    if(v[i][j] !=0){
        return v[i][j];
    }


    // if(s[i] == s[j]) {
    //     v[i][j] =  2+mem0(i+1,j-1,s,v);
    // }
    
    // WRONG

    // overwritting this part at down 
    // after getting the answer above i am 
    //calling again with max , 
    
    // return v[i][j]= max(mem0(i+1,j,s,v) , mem0(i,j-1,s,v));
    
    // FIX
    if(s[i] == s[j]) {
        v[i][j] =  2+mem0(i+1,j-1,s,v);
    }
    else{
            v[i][j]= max(mem0(i+1,j,s,v) , mem0(i,j-1,s,v));
        }
    return v[i][j];

}


//tabular
int taboo(int i,int j, string& s, vector<vector<int>>& v)
{
    
    int n = s.length();

   

    for(int i = n-1; i>=0; i--){

        v[i][i] = 1;
        for(int j = i+1; j<n; j++){
            if(s[i] == s[j]){
                v[i][j] = 2+ v[i+1][j-1];
            }
            else{
                v[i][j] = max(v[i+1][j] , v[i][j-1]);
            }
        }
    }
    
    return v[0][n-1];

}













int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string s;
        cin>>s;
        int n = s.length();
            vector<vector<int>> v(n, vector<int> (n,0));


        rec(0,n,s,v);
    }

    return 0;
}
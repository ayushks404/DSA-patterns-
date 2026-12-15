#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 

void man(vector<int>& v,int i,vector<vector<int>>& ans,vector<int>& cur){
  
    if(i==v.size()){
        ans.push_back(cur);
         return ;
    }

    

    man(v,i+1,ans,cur);

    cur.push_back(v[i]);
    man(v,i+1,ans,cur);
    cur.pop_back();
}



int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin>>n;
        
        vector<int> v(n);
        
        for(int i = 0; i<n; i++){
            cin>>v[i];
        }
        

        vector<vector<int>> ans;
        vector<int> cur;
      
        man(v,0,ans,cur);
        for(auto r:ans){
            for(auto i:r){
                cout<<i<<" ";
            }
            cout<<"\n";
        }
        cout << "\n";

    }

    return 0;
}
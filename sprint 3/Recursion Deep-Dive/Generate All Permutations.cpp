#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 

void man(vector<int>& v, int n,vector<int>& ch, vector<int>& tmp, vector<vector<int>>& ans){
  
    if(tmp.size()==n){
        ans.push_back(tmp);
        return ;
    }

    for(int i = 0; i<n; i++){
        if(ch[i]) continue;
        ch[i]=1;
        tmp.push_back(v[i]);
        man(v,n,ch,tmp,ans);
        tmp.pop_back();
        ch[i]=0;
    }

    
   

    return ;
    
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
      
        vector<int> tmp;
        vector<vector<int>> ans;
        vector<int> ch(n,0);

        man(v,n,ch,tmp,ans);
        for(auto r:ans){
            cout<<"[";
            for(auto i:r){
                cout<<i<<" ";
            }
            cout<<"], ";
        }

    }

    return 0;
}
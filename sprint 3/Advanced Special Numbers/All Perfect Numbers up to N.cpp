#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 




void man(long long n){

    vector<int> ans(n+1,0);

    for(int i = 1;i<=n/2; i++){
        for(int d = i*2; d<=n; d+=i ){
            ans[d] +=i;
        }
    }

    for(int i = 1;i<ans.size() ;i++){
        if(ans[i]==i)cout<<i<<" ";
    }
    cout<<"\n";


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
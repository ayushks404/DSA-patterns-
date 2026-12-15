#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 




void man(long long n){

    vector<int> v;

    while(n>0){
        (n%2==0)? v.push_back(0):v.push_back(1);
        n = n/2;
    }
    for(int i = v.size()-1; i>=0; i--){
        cout<<v[i];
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
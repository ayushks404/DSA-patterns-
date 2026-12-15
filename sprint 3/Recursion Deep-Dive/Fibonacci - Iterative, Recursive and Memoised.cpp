#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 

using ll = long long;


void ite(int n){

    vector<ll> fib= {1,2};
    while(n){
        ll nxt = fib[fib.size()-1]+fib[fib.size()-2];
        n--;
        fib.push_back(nxt);
        
    }
    cout<<"ite: ";
    for(int i = 0; i<fib.size(); i++){
        cout<<fib[i]<<" ";
    }
    cout<<"\n";
}





ll rec(int n){
    if(n>30) return 0;
    if(n<2) return n;

    
    return rec(n-1)+rec(n-2);
}




ll mem(int n,vector<ll> me){
    if(n<2) return n;
    if(me[n] != -1) return me[n];
    return me[n] = mem(n-1,me)+mem(n-2,me);
}



int main()
{
    int t;
    cin >> t;
    while (t--)
    {
       int n;
        cin >> n;

        ite(n);   

        if (n <= 30) cout << "naive: " << rec(n) << "\n";
        else         cout << "naive: skipped\n";

        if (n < 92) {
            vector<ll> me(92, -1);
            cout << "memo: " << mem(n, me) << "\n";
        }
    
    }

    return 0;
}
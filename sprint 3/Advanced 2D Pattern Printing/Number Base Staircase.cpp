#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map>


string bin(int n){
    string ans="";
    while (n>0){
        ans = to_string(n%2) + ans;
        n /=2;
    }
    return ans;
    
}

string oct(int n){
    string ans;
    while (n>0){
        ans = to_string(n%8) + ans;
        n /=8;
    }
    return ans;
}


string hex(int n){
    if (n == 0) return "0";
    const char* hex = "0123456789ABCDEF";

    string ans = "";
    while (n>0){
        ans = hex[n%16] + ans;
        n /=16;
    }
    return ans;
}



void hour(int n,int m)
{
    for(int i = n; i<=m; i++){

        cout<<"binary="<<bin(i);
        cout<<", octal="<<oct(i);
        cout<<", decimal="<<i;
        cout<<", hex="<<hex(i);
        cout<<"\n";
    }

}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n,m;
        cin >> n>>m;

        hour(n,m);
    }

    return 0;
}
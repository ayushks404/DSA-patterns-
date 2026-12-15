#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 
using ll = long long;


string add(string ss , string s){
    int car = 0;
    int i = ss.length()-1;
    int j = s.length()-1;

    string ans ="";

    while(i>=0 || j>=0 || car){

        int sum = car;

        if(i>=0) sum+=ss[i--]-'0';
        if(j>=0) sum+=s[j--]-'0';

        ans+=char(sum %10 + '0');
        car = sum/10;

    }
    reverse(ans.begin(), ans.end());
    return ans;
}

bool ispal(string s){
   
    ll i = 0,j=s.length()-1;
    while(i<j){
        if(s[i] != s[j]) return false;
        i++;j--;
    }
    return true;
}


void count(ll b)
{   
    string ss= to_string(b);
    int k = 50;
    int c = 0;

    while(k--){

        string s =ss;
        reverse(s.begin(),s.end());
        ss = add(ss,s);
        c++;

        if(ispal(ss)){
            cout<<"not lychrel ( pali in "<<c<<" steps)\n";
            return ;
        }
    }
    cout<<"likely lychrel ( no pali in "<<50<<" steps)\n";


}


int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        ll a;
        cin >> a;
        
        count(a);
    }

    return 0;
}
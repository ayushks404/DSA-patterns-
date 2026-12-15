#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 
using ll = long long;


bool prime(ll n)
{   
    if(n<2) return false;
    for(int i = 2; i*i<= n; i++){

        if(n%i == 0){

            return false;
        }

    }
    

    return true;
}

bool perfect(ll n)
{   
    if(n<2) return false;

    int s = 1;
    for(int i = 2; i*i<= n; i++){

        if(n%i == 0){

            s+=i;
            if(n/i!= i) s+=n/i;
            
        }

    }
    

    return s == n;
}

bool armstrong(ll n)
{   
    int c = 0;
    for(ll i = n; i>0; i/=10){
        c++;
    }
    ll ans = 0;
    for(ll i = n; i>0; i/=10){

        ll s = 1;
        for(ll j = 0; j<c; j++){
            s = s*(i%10);
        }
        ans+=s;

    }

    return ans == n;
}

bool palindrome(ll n)
{   
    if (n < 0) return false;
    string s = to_string(n);
    int i = 0; int j = s.length();

    while(i<j){
        if(s[i] != s[j]) return false;
        i++;
        j++;
    }

    return true;
}

bool happy(ll n)
{   
    if (n < 1) return false; 

    ll ne =n;
    while(ne>0){
        if (ne == 1 || ne == 4) break;  

        int su= 0;
        
        for(int i = ne; i>0; i/=10){

            int s = 1;
            for(int j = 0; j<2; j++){
                s = s*(i%10);
            }
            su+=s;

        }
        ne = su;
        
    }
    return ne == 1;
}

bool harshad(ll n)
{   
    
    
    int  ans = 0;
        
        for(int i = n; i>0; i/=10){
            ans+=i%10;

        }
    return ans == n;
}

bool smith(ll n)
{   
    int ans = 0;
    int num = n;
    int i = 2;
    int cnt = 0;
    while(num>1){
        
        if(num%i == 0){
           
            int j = i;
            if(j>10){
                while(j>0){
                    ans+=j%10;
                    j=j/10;
                }
                num = num/i;
            }
            else {
                ans+=i;
                num = num/i;
            }

            
        }
        else{
            i++;
        }
        cnt++; 
            
    }

    int ds = 0;
    for(int i = n; i>0; i/=10){
            ds+=i%10;

    }

    return cnt > 1 && ds == ans;
}

bool fibb(ll n)
{   
    int a=0,b=1;
        
    while(b<n){
        int c = a+b;
        a=b;
        b=c;
    }

    return b == n;
}


int collatz(ll n)
{   
    int c = 0;
    
    while(n>1){
        if(n%2 == 0){
            n = n/2;
        }
        else{
            n = n*3+1;
        }
        c++;
       
    }

    return  c;
}


int eulers(ll n)
{   
    int c = n;
    
    for(int i = 2; i*i<=n; i++){
        if(n%i == 0){
            c -= n/i;
            while(n%i == 0) n /=i;
        }
    }
    if(n>1) c -= c/n;

    return  c;
}





int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        ll a;
        cin >> a;
        cout<<"prime"<<prime(a)<<" ";
        cout<<"perfect"<<perfect(a)<<" ";
        cout<<"armstrong"<<armstrong(a)<<" ";
        cout<<"palindrome"<<palindrome(a)<<" ";
        cout<<"happy"<<happy(a)<<" ";
        cout<<"harshad"<<harshad(a)<<" ";
        cout<<"smith"<<smith(a)<<" ";
        cout<<"fibb"<<fibb(a)<<" ";
        cout<<"calltz"<<collatz(a)<<" ";
        cout<<"eulers"<<eulers(a)<<" ";

        
    }

    return 0;
}
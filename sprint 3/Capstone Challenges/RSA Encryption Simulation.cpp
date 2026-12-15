#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
#include <cmath>
using namespace std;
using ll = long long;
#include <unordered_map>

long long gcd(long long a, long long b, long long &x, long long &y) {
    if (b == 0) {
        x = 1;
        y = 0;
        return a;
    }
    long long x1, y1;
    long long g = gcd(b, a % b, x1, y1);
    x = y1;
    y = x1 - (a / b) * y1;
    return g;
}


long long po(long long base, long long exp, long long mod) {
    long long result = 1 % mod;
    base %= mod;
    while (exp > 0) {
        if (exp & 1) result = result * base % mod;
        base = base * base % mod;
        exp >>= 1;
    }
    return result;
}





void hour( long long p,long long q,long long e,long long msg)
{
   long long n = p*q;
   long long nnn = (p-1)*(q-1);
    long long x,y;
   if(gcd(e,nnn, x,y) != 1){
    cout<<"invalid";
   }

   long long d = 0;

   long long c = po(msg,e,n);
   long long ba = po(msg,d,n);

   if(nnn%e == 0){
    cout<<"e: must be co prime with @n";
    return;
   }

       cout << "N=" << n << ", φ(N)=" << nnn << ", d=" << d << ", Encrypted=" << c << ", Decrypted=" << ba << "\n";

   


}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long p,q,e,msg;
        cin>>p>>q>>e>>msg;

        hour(p,q,e,msg);
    }

    return 0;
}
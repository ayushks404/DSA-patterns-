#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
#include <cmath>
using namespace std;
using ll = long long;
#include <unordered_map>

typedef vector<long long> Triple;

int gcd(int a,int b){
    if(b== 0) return a;
    return gcd(b,a%b);
}


void hour( int n)
{
    vector<Triple> brute, euclid;

   for(int i = 1;i<=n ;i++){
        for(int j = i;j<=n; j++){
            int s = i*i + j*j;
            if(s>n*n) break;

            int k =  sqrt((double) s);
            while(k*k>s) k--;
            while ((k+1)*(k+1) <=s) k++;
            
            if (k * k == s) brute.push_back(Triple{i, j, k});
            
        }
   }

   for(int i = 1;i<=n ;i++){
        for(int j = i;j<=n; j++){
            if (i * i + (i + 1) * (i + 1) > n) break;      

            if((j-i)%2 != 1 && gcd(i,j) == 1){
                int a = i*i - j*j;
                int b = 2*i*j;
                int c = i*i+j*j;
                int l = min(a,b);
                int h = max(a,b);
                
                for (long long mult = 1; mult * c <= n; mult++) euclid.push_back(Triple{mult * l, mult * h, mult * c});

            }
            int s = i*i + j*j;
            if(s>n*n) break;

            int k =  sqrt((double) s);
            while(k*k>s) k--;
            while ((k+1)*(k+1) <=s) k++;
            
            if (k * k == s) brute.push_back(Triple{i, j, k});
            
        }
   }

   sort(brute.begin(), brute.end());
    sort(euclid.begin(), euclid.end());

    if (brute.empty()) cout << "None";
    for (size_t i = 0; i < brute.size(); i++) {
        cout << (i ? "," : "") << "(" << brute[i][0] << "," << brute[i][1] << "," << brute[i][2] << ")";
    }
    cout << "\n";

   

}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin>>n;

        hour(n);
    }

    return 0;
}
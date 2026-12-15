#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
using namespace std;
using ll = long long;
#include <unordered_map>



void hour(vector<vector<ll>> v, int n)
{
    int num = 1;
    int i = 0;
    int j = n/2;
    v[i][j] = num;

    num++;
    while(num<=n*n){

        int ni = (i - 1 + n) % n;                        // fix 2: compute the up-right candidate first
        int nj = (j + 1) % n;

        if(v[ni][nj] == 0){
            i = ni;
            j = nj;

        }
        else{
            i = (i+1 + n)%n;

        }
        v[i%n][j%n] = num++;
    }

            for(int i = 0; i<n; i++){
            
                for(int j = 0; j<n; j++){
                    cout<<v[i][j]<<" ";
                }
       
            }
            cout<<"\n";
   
   

}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin>>n;
        vector<vector<ll>> v(n, vector<ll> (n,0));

        hour(v,n);
    }

    return 0;
}
#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
using namespace std;
using ll = long long;
void hour(vector<vector<ll>> v,int n,int m)
{

    ll sum =0;

    for (int i = 0; i<n; i++) {
        
            for (int j = 0; j<m; j++) {
                
                if(i==j) sum+=v[i][j];
            }
            
    }

        if(n%2 == 1){
            sum-=v[n/2][n/2]; 
        }




        vector<long long> rowMin(n, LLONG_MAX), colMax(n, LLONG_MIN);

        for (int i = 0; i<n; i++) {
        
            for (int j = 0; j<m; j++) {
                
                rowMin[i]= min(rowMin[i], v[i][j]);
                colMax[j] = max(colMax[j], v[i][j]);
            }
            
        }

        int sadd = 0;
        cout << "Diagonal sum=" << sum ;
        for (int i = 0; i<n; i++) {
        
            for (int j = 0; j<m; j++) {
                
                if(v[i][j] == rowMin[i] && v[i][j] == colMax[j] ){
                   sadd++;
                    cout<< ", Saddle point at (" << i << "," << j << ")=" << v[i][j] << "\n";

                }
            }
            
        }
        cout << "total sadd point: " << sadd<<"\n"; 

                

}




int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n,m;
        cin >> n>>m;
            vector<vector<ll>> v(n, vector<ll> (m,0));

            for(int i = 0; i<n; i++){
            
                for(int j = 0; j<m; j++){
                    cin>>v[i][j];
                }
       
            }

        hour(v,n,m);
    }

    return 0;
}
#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 




bool man(long long j, long long n){

    int i = j;
   
     

     int ans = 0;

    while(i>0){
        int d = i%10;

        int digsq = 1;
        for (int k = 0; k < n; k++) digsq *= d;
        ans+= digsq;

        i = i/10;
    }
    


    return ans == j;

}


int main()
{
    int t;
    cin >> t;
    while (t--)
    {
       
        long long n;
        cin>>n;

        int ne = 1;
        int nn = n;
        while(nn--){
            ne = ne*10;
            
        }
        int st = ne/10;
        
        for(int i = st; i<=ne-1;i++){
            if(man(i,n)){
                cout<<i<<" ,";
            }

        }
        cout<<"\n";        
        
    }

    return 0;
}
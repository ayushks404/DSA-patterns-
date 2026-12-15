#include <iostream>
using namespace std;

bool prime(int x){
 
        if (x < 2) return false;
    for (int i = 2; (long long)i * i <= x; i++)
        if (x % i == 0) return false;
    return true;

    
}



void hour(int n,int m)
{

    if(m == 1){
            for(int i = 1; i<=n; i++){

                for(int j =1; j<=i;j++ ){
                    cout<<j<<" ";
                }
                
                cout<<"\n";

            }
    }
    else if(m == 2){
        int c = 2;
        for(int i = 1; i<=n; i++){

            for(int j =1; j<=i;j++ ){
                 cout<<c<<" ";
                 c+=2;
            }
            
            cout<<"\n";

        }

    }
    else{
        int c = 1;
        for(int i = 1; i<=n; i++){
            int nxt = 0;
            for(int j =1; j<=i;j++ ){

                do { c++; } while (!prime(c));
                
                cout << c << (j == i ? '\n' : ' ');
                
                
            }
            
           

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
        int n,m;
        cin >> n>>m;

        hour(n,m);
    }

    return 0;
}
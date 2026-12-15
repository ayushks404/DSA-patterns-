#include <iostream>
using namespace std;

void hour(int n,int m)
{

    for(int i = 0; i<n; i++){

        for(int j =0; j<m;j++ ){
            if((i+j)%2 == 0 ) cout<<"1 ";
            else cout<<"0 ";
        }
        
        cout<<"\n";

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
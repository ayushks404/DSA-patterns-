#include <iostream>
using namespace std;

void hour(int n)
{

    for(int i = 0; i<n; i++){

        for(int j =0; j<i;j++ ){
            cout<<" ";
        }
        for(int j =(n-i)*2-1; j>0;j--){
            cout<<"*";
        }
        cout<<"\n";

    }


    for(int i = 2; i<=n; i++){

        for(int j = 0; j<n-i;j++ ){
            cout<<" ";
        }
        for(int j = i*2-1; j>0;j--){
            cout<<"*";
        }
        cout<<"\n";

    }
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;

        hour(n);
    }

    return 0;
}
#include <iostream>
using namespace std;

void hour(int n)
{
    for(int i = 1; i<=n; i++){

        for(int j =1; j<=i;j++ ){
            cout<<j;
        }
        cout<<"\n";

    }


    for(int i = 0; i<n; i++){

        for(int j =1; j<n-i;j++ ){
            cout<<" ";
        }
        for(int j =1; j<=i+1;j++ ){
            cout<<j;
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
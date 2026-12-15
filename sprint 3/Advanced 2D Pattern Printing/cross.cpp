#include <iostream>
using namespace std;

void hour(int n)
{

    for(int i = 0; i<n; i++){

        for(int j =0; j<n;j++ ){
            if(i == n/2 || j == n/2) cout<<"*";
            else cout<<" ";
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
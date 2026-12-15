#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 

using ll = long long;


ll ite(vector<string> v, int n){

    for (int mask = 0; mask < (1 << n); mask++) {
        if (mask > 0) cout << ", ";

        for(int i = n-1; i>=0; i--){
            cout << ((mask >> i) & 1);   

        }
         cout << "={";

        bool first = true;      

        for(int i = n-1; i>=0; i--){
            if (!first) {
                cout << ",";
                cout << v[i];
                first = false;
            }
        }    

        cout<<"}";

    }
    
    cout << "\nTotal subsets: " << (1 << n) << "\n";
    

}





int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<string> v(n);
        for (int i = 0; i < n; i++) {
            if (!(cin >> v[i])) v[i] = to_string(i + 1);
        }       
        ite(v,n);
        
    }

    return 0;
}
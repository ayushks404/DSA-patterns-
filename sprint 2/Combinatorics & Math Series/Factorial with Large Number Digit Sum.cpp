#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 




int man(long long n){

    vector<int> digits(1, 1);

    for(long long i = 2; i<=n; i++){
        int c = 0;

        for(size_t j = 0; j<digits.size(); j++){
            int a = digits[j]*i + c;
            digits[i] = a%10;
            c = a/10;

        }
        while(c>0){
            digits.push_back(c%10);
            c = c/10;
        }
    }

    long long ans = 0;

    for(int i = digits.size()-1; i>=0; i--){
        cout<<digits[i];
        ans += digits[i];
    }
    cout<<"\n";
    return ans;
}




int main()
{
    int t;
    cin >> t;
    while (t--)
    {
       
        long long n;
        cin>>n;
       

        int a = man(n);
        
        cout<<"sum:"<<a;
    }

    return 0;
}
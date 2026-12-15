#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map>
#include <cctype>
#include <cstdlib>
using namespace std;

const int VALUES[] = {1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1};
const char *SYMS[] = {"M", "CM", "D", "CD", "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I"};


int val(char c) {
    switch (c) {
        case 'I': return 1;
        case 'V': return 5;
        case 'X': return 10;
        case 'L': return 50;
        case 'C': return 100;
        case 'D': return 500;
        default: return 1000;
    }
}



void hour(string s)
{

    if(isdigit(s[0])){
        int n = atoi(s.c_str());

        string ans;
        for(int k = 0; k <13 ; k++){
            while(n>=VALUES[k]){
                ans+= SYMS[k];
                n-=VALUES[k];
            }
        }
        cout<<ans<<"\n";

    }
    else{

        int ans = 0;
        for(int i = 0; i <s.length();i++ ){
            int v= val(s[i]);
            if(i+1<s.length() && val(s[i+1]) > v) ans -= v;
            else ans+=v;
        }
        cout << ans << "\n";

    }


}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string s;
        cin >> s;

        hour(s);
    }

    return 0;
}
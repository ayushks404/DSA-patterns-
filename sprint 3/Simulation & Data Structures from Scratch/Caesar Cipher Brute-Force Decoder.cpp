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



void hour(string s)
{
    int i = 1;
   while(i<=26){

        for(int c =0; c<s.length(); c++){
            if(s[c] >= 'a' && s[c] <= 'z'){
                if(s[c] == 'a') s[c] = 'z';
                else s[c]--;
            }
                else if(s[c] >= 'A' && s[c] <= 'Z'){
                    if(s[c] == 'A') s[c] = 'Z';
                    else s[c]--;
            }
            cout<<"shift "<<i<<":"<<s;

            i++;
            cout<<"\n";
        }
    }
}

int main()
{
    int t;
    cin >> t;
    cin.ignore();            // eat the newline left after t
    while (t--) {
        string s;
        getline(cin, s);
        hour(s);
    }
    return 0;
}
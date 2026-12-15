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

   unordered_map<string,int> mp;
   int c = 0;
   string w = "";
   for(int i = 0 ;i<s.length(); i++){

        if(s[i] != ' '){
            w+=s[i];

        }
        else{
            mp[w]++;
            w="";
        }
   }
   
   if (!w.empty()) mp[w]++;

   for(auto [w,n] : mp){
    cout<<w<<":"<<n<<"\n";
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
#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 



void man(string n){
    
    unordered_map<char, int> freq;
    for (char c : n)
        if (c != ' ') freq[c]++; 


    char best = 0;
    int bestCount = 0;
    for (auto& [ch, cnt] : freq) {
        if (cnt > bestCount) {
            bestCount = cnt;
            best = ch;
        }
    }



    int dif = ((best - 'E')%26 +26)%26;

    cout<<"Most frequent: "<<best<< "shift "<< bestCount<<":";

    for(auto i : n){
        if(i == ' ') {
            cout<<" ";
            continue;
        }


        char c = ((i - 'A' -dif) % 26)%26 + 'A';
        
        cout<<c;
    }
   
    
    
}

int main()
{
    int t;
    cin >> t;
    cin.ignore();     
    while (t--)
    {
        string s;
        getline(cin,s );
       

        
        
        man(s);
    }

    return 0;
}


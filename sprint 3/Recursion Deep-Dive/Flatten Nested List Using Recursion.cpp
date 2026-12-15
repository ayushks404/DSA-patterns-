#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 
using ll = long long;

void parselist(vector<ll>& flat, string s){

    int i = 0;
    while(i <= s.length()){
        
        if(isdigit(s[i])){
            
            flat.push_back(s[i]-'0');
            
        }
        i++;
    }
    
}







int main() {
    string s;
    cin >> s;
    vector<long long> flat;
    parselist(flat,s);
    cout << "[";
    for (size_t i = 0; i < flat.size(); i++) cout << (i ? "," : "") << flat[i];
    cout << "]\n";
    return 0;
}
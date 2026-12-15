#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 
#include <stack>
using ll = long long;

bool hour(string s)
{
    stack<char> st;

    for(char c: s){

        if(c == '(' || c == '[' || c == '{'){
            st.push(c);
        }
        else{
            char want = c == ')' ? '(' : c == ']' ? '[' : '{';
            
            if(st.top() != want || st.empty()){
                return false;
            }
            st.pop();
        }
        
    }
    return true;
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string s;
        cin >> s;

        if(hour(s)){
            cout<<"balanced\n";
        }
        else{
            cout<<"not balanced\n";
        }
    }

    return 0;
}
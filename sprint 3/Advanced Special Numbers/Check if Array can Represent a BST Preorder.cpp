#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 
#include <stack>
#include <climits>



void man(vector<int>& v){
    
    stack<long long> st;

    long long low = LLONG_MIN;
    bool ok = true;

    for (int i = 0; i < v.size(); i++) {
        long long x= v[i];
       

        if(!ok) continue;

        if(x<low){
            ok = false;
            continue;
        }

        while(!st.empty() && x>st.top()) {
            low = st.top();
            st.pop();
        }
        st.push(x);
    }

     cout << (ok ? "Valid BST preorder" : "Not valid BST preorder") << "\n";
    

}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin>>n;

        vector<int> v(n);
        
        for(int i = 0; i<n; i++){
            cin>>v[i];
        }
       
        man(v);
    }

    return 0;
}


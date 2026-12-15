#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map>
#include <iostream>
#include <sstream>


vector<string> ans;


void solve(int n, char src, char dst, char via)
{

    if(n == 0) return ;

    solve(n-1,src,via,dst);
    ans.push_back( string(1, src)+"-"+dst );
    solve(n-1,via,dst,src);
    
}



int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        ans.clear();      
        solve(n,'A','C','B');
        for (size_t i = 0; i < ans.size(); i++) cout << (i ? ", " : "") << ans[i];
        cout << "\nTotal moves: " << ans.size() << "\n";
    }

    return 0;
}
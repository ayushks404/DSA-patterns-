#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map> 
using ll = long long;



void count(int a)
{
    int ans = 0;
    
   while(a != 6174){
        string s = to_string(a);
        sort(s.begin(),s.end());
         s.insert(0, 4 - s.size(), '0');
        string d = s;
        sort(d.rbegin(),d.rend());


        int as = stoi(s);
        int de = stoi(d);

        a = de-as;
        cout<<a<<"-> ";
        ans++;
   }
   cout<<ans<<"\n";
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int a;
        cin >> a;
        cout<<a<<"-> ";
        count(a);
    }

    return 0;
}
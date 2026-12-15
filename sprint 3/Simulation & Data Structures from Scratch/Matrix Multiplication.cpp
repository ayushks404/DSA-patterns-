#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map>
#include <iostream>
#include <sstream>

string fmt(const vector<vector<long long> > &m) {
    ostringstream o;
    o << "[";
    for (size_t i = 0; i < m.size(); i++) {
        o << (i ? ",[" : "[");
        for (size_t j = 0; j < m[i].size(); j++) o << (j ? "," : "") << m[i][j];
        o << "]";
    }
    o << "]";
    return o.str();
}


void hour(const vector<vector<long long>>& m1,
          const vector<vector<long long>>& m2, int n, int m, int p)
{
    vector<vector<long long>> ans(n, vector<long long>(p, 0));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < p; j++) {
            for (int k = 0; k < m; k++) {
                ans[i][j] += m1[i][k] * m2[k][j];
            }
        }
    }
    
    cout<<fmt(ans)<<"\n";

}



int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, m, p;
        cin >> n >> m >> p;
        vector<vector<long long> > a(n, vector<long long>(m)), b(m, vector<long long>(p)), c(n, vector<long long>(p, 0));
        for (auto &row : a) for (auto &x : row) cin >> x;
        for (auto &row : b) for (auto &x : row) cin >> x;
        
        hour(a, b, n, m, p);
    }

    return 0;
}
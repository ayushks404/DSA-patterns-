#include <iostream>
using namespace std;
#include <cmath>
#include <vector>
#include <string>
#include <algorithm>
#include <map> 

bool cmp(const pair<char,int>& x, pair<char,int>& y ){
    if(x.second != y.second){
        return x.second>y.second;
    }
    return x.first<y.first;
}

void man(string a){

    

    int cnt[128] {0};
    for(int i = 0; i<a.length(); i++){
        int c = (unsigned char)a[i];
        cnt[c]++;
    }

    vector<pair<char,int>> v;


    for(int i = 0; i<128; i++){
        if(cnt[i] > 0){
            v.push_back({char(i), cnt[i]});
        }
    }

    sort(v.begin(), v.end() , cmp);
    string ans[128];                      

    for(int i = 0; i<v.size(); i++){
        string bits(i,'1');
        if(i != v.size()-1) {
            bits+='0';

        }
        ans[(unsigned char)v[i].first] = bits;

    }

    for(int i = 0; i<v.size(); i++){
       
        if(i) cout<<", ";
        cout<<v[i].first<<"-"<<ans[(unsigned char)v[i].first];


    }

        cout << "\n";



    string an;
    for(char c: a){
        an+= ans[(unsigned char)c];
    }
    cout << "Encoded: " << an << " (" << an.size() << " bits vs "
     << 8 * a.size() << " bits in 8-bit ASCII)\n";

    cout << "\n";


    string decod;
    for(size_t i = 0; i<an.size(); ){
        if(v.size() == 1) {
            decod += v[0].first;
            i++;
            continue;;
        }

        int on = 0;
        while(i < an.size() && an[i] == '1' && on < v.size() - 1){
            on++;
            i++;
        }
        if(v.size() -1 > on) {
            i++;
        }
        decod += v[on].first;
       

    }

    cout << "Decoded: " << decod<< "\n";


  

   return ;
    
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string a;
        cin >> a;

       
      
        man(a);
    }

    return 0;
}
#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
#include <cmath>
using namespace std;
using ll = long long;
#include <unordered_map>
#include <stack>
#include <map>

long long gcd(ll a, ll b) {

    if (b == 0) {
       
        return a;
    }
    long long g = gcd(b, a % b);
    
    return g;
}


ll gcdN(vector<long long> v)
{   ll g =0;
    for(int i =0 ;i<v.size(); i++){
        g = gcd(g,v[i]);
    }
    return g;
}


void countPrimes(ll n){
    vector<bool> v(n+1,false);
    for(int i = 2; i<=n; i++){
        if(!v[i]){

             for(int j = i+1; j<=n; j++){
                if(j%i == 0) {
                    v[j] = true;
                }
            }
        }
    }

     for(int j = 2; j<=n; j++){
            if(!v[j]) {
               cout<<j<<", ";
            }
        }
        cout<<"\n";

}



void diamond(int n){
    for(int i = 1; i<=2*n-1; i++){


        if(i<=n){

            for(int j = n-i; j>0; j--){
                cout<<" ";
            }

            
            for(int j = 0; j<2*i-1; j++){
                cout<<"*";
            }
            cout<<"\n";
        }
        else{

            for(int j = 0; j<i-n; j++){
                cout<<" ";
            }



            for(int j = (2*n - i)*2-1; j>0; j--){
                cout<<"*";
            }
             cout<<"\n";
        }

    }
     cout<<"\n";
}



bool armstrong(int n){
    int check = n;
    int pow = 0;
    while(check>0){
        check/=10;
        pow++;
    }
    int ans = 0;
    int t = n;

    while(t>0){
        int cur = t%10;
       
        int tm = 1;
        for(int k = 0; k < pow; k++) tm *= cur;
        t /=10;
        ans +=tm;
    }
    
    return ans == n;
}



bool brackets(string s){
    stack<char> st;

    for(int c :s){
        if(c == '(' || c == '{' || c == '['){
            st.push(c);
        }
        else{
            if(st.empty()) {
                return false;
            }

            char to = st.top();
            if((c != ')' && to != '(') || (c != '}' && to != '{')  ||  (c != ']' && to != '[')){
                return false;
            }
            st.pop();
        }
    }
    return true;
}




void caesar(string s){
    int fr = 0;
    char c;
    unordered_map<char,int> mp;

    for(auto ch : s){
        if(ch == ' ') continue;
        mp[ch]++;
        if(mp[ch]>fr){
            c = ch;
            fr = mp[ch];
        }
    }


    int df = ((fr - 'E')%26 + 26)%26;

    for(int i = 0; i<s.length(); i++){
        if(s[i] == ' '){
            cout<<" ";
        }
        else{
            s[i] = (char)((int)s[i]-df + 26) %26 +'A';
            cout<<s[i];
        }
    }


    

    cout<<"\n";
}







void transpose(int n,int m , vector<vector<int>>& v){
    for(int i = 0;i<n ;i++){
        for(int j = i+1; j<m; j++){
            v[j][i] = v[i][j] ;
        }
    }


     for(int i = 0;i<n ;i++){
        for(int j = 0; j<m; j++){
            cout<<v[i][j]<<" ";
        }
    }
    cout<<"\n";

}










int fib(int n,vector<int>& v){
    if(n <= 1) return n;
    if(v[n] !=0) return v[n];
    return v[n] = fib(n-1,v)+fib(n-2,v);
}




void digitCount(int n , int d){
    int ans = 0;
    int cnt[10] = {0};
    string s = to_string(n);
    for(int i = 1; i<=n; i++){
        string s = to_string(i);

        for (char ch : s){
            cnt[ch - '0']++;
        }
    }
    cout<<"Digit "<<d<<"appears "<<cnt[d]<<"times int 1.."<<n<<"\n";
}





void missingDup(vector<int>& v,int n){
    int dif = 0;
    int dup = 0;
    int curum = 0;

    unordered_map<int,int> mp;
    for(int i= 0;i <v.size(); i++){
        mp[v[i]]++;
        curum +=v[i];
    }

    for(auto& [num,val]:mp){
        if(val>2){
            dup = num;
            break;
        }

    }

    int actsum = n*(n+1)/2;
    dif =  actsum -  curum;


    int ans = 0;
    if(dif<0){
        ans = dup - abs(dif);
    }   
    else{
        ans = dup +dif;
    }
    cout<<"Missing="<<dup<<", Duplicate="<<ans;
    cout<<"\n";
}




int main()
{
    
    {
        int n;
        cin >> n;
        
        vector<long long> v(n);
       
        for (auto& x : v) cin >> x;

        cout<<gcdN(v);
        
        
       
    }

    // 2. primes <= N
    {
        int n;
        cin >> n;
        countPrimes(n);
    }

    // 3. diamond size
    {
        int n;
        cin >> n;
        diamond(n);
    }

    // 4. Armstrong limit
    {
        int lim;
        cin >> lim;
        for(int i = 1; i<=lim; i++){
            if(armstrong(i)) cout<<i<<" ";
        }
        cout<<"\n";   
    }

    // 5. bracket string (no spaces)
    {
        string s;
        cin >> s;
        if(brackets(s)) cout<<"balanced\n";
        else{
            cout<<"not balanced\n";
        }
    }

    // 6. Caesar ciphertext (has spaces, so getline)
    {
        string s;
        cin >> ws;              // skip the newline left by the previous read
        getline(cin, s);
        caesar(s);
    }

    // 7. R C, then R x C matrix
    {
        int r, c;
        cin >> r >> c;
        vector<vector<int>> m(r, vector<int>(c));
        for (int i = 0; i < r; i++)
            for (int j = 0; j < c; j++)
                cin >> m[i][j];
        transpose(r, c, m);
    }

    // 8. Fibonacci index
    {
        int n;
        cin >> n;
        vector<int> v(n);
         cout << fib(n,v) << "\n";   
    }

    // 9. N and digit d
    {
        long long n;
        int d;
        cin >> n >> d;
        digitCount(n, d);
    }

    // 10. n, then the array
    {
        int n;
        cin >> n;
        vector<int> v(n);
        for (auto& x : v) cin >> x;
        missingDup(v, n);
    }

    return 0;
}
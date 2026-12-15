#include <iostream>
using namespace std;

bool isar(int n){
    int check = n;
    int c = 0;
    int ne = n;

     while (n)
    {

        n = n / 10;
        c++;
    }
    int ans = 0;
    
    
    while(ne){
        int a = ne%10;
        ne = ne/10;
        //powe calcu
        int p = 1;                       
        for (int k = 0; k < c; k++)      
        p*=a;

        ans+=p;
    }
        if(ans == check) return true;
    return false;

}


void count(int n)
{
   if(n<1) return ;
    count(n-1);
   if(isar(n)) cout << n << " ";
  
  
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;

        count(n);
        cout << "\n";
    }

    return 0;
}
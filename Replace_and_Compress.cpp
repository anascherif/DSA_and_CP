//2276B - Replace and Compress
#include <bits/stdc++.h>
#include <string>
 
using namespace std;
 
void solve()
{
 string s;
 cin>> s;
 int n =s.size();
 int up=false;
 int down=false;
 for (int i=1;i<n-1;i++){
    if (s[i-1]==s[i] && s[i]==s[i+1]){
        up=true;
    }
    if(s[i-1]==s[i+1] && s[i]!=s[i+1]){
        down=true;
    }
 }
 int h=1;
 if (up) h++;
 if (down) h++;
 cout<<h<<"\n";}
int main()
{
    
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
    while (t--)
    {
        solve();
        cout << "\n";
    }
 
    return 0;
}

#include <bits/stdc++.h>
using namespace std;
int main()
{
int maxx,vt=0;
int cuoi=2;
string s;
cin >> s;
for(int i=0;i<3;i++){
    char n=*max_element(s.begin()+vt,s.end()-cuoi);
    cout << n-'0';
    vt=max_element(s.begin()+vt,s.end()-cuoi)-s.begin()+1;
    cuoi --;
}
    return 0;
}
#include<bits/stdc++.h>
using namespace std;
void subsequences(string s,int i,string current){
    if(i==s.length()){
        cout << current  << endl;
        return;
    }
    subsequences(s,i+1,current+s[i]);
    subsequences(s,i+1,current);
}
int main()
{
    int i=0;
    string s,current="";
    cin >> s;
    subsequences(s,i,current);
    return 0;
}
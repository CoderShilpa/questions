//(*>#):positive integer,  (#>*):negative integer,  (#=*):0
#include<bits/stdc++.h>
#include<iostream>
using namespace std;

int main(){
    string s;
    getline(cin,s);
    int count =0, sount=0;
    for(int i=0;i<s.size();i++){
        if(s[i]=='#')
          count++;

        if(s[i]=='*')
        sount++;
    }
    cout<<sount-count;
}

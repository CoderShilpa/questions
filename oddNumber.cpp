//input:[r,g,b,b,g,y,y] output:r  because r is only odd number of time here given a string we have to return that characters which come odd number of time ,in this string r is only that come odd number of time 
#include<bits/stdc++.h>
#include<iostream>
using namespace std;

int main(){
    unordered_map<char,int>freq;

    int n;
    cin>>n;
    vector<char>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    for(char c:arr){
        freq[c]++;
    }

    for(auto &i:freq){
        if(i.second%2!=0)
        cout<<i.first;
    }
    return 0;
}
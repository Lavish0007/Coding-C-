#include<bits/stdc++.h>
using namespace std;
int main(){
    int n = 48;
    vector<int>v;
    for(int i=1;i*i<n;i++){
        if(n%i==0) v.push_back(i);
        if(i != n/i)
                v.push_back(n/i);
    } 
    sort(v.begin(),v.end());
    for(int x:v) cout<<x<<"   ";
    for(int x:v) cout<<x<<"  ";

    return 0;
}       
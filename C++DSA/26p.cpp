#include<bits/stdc++.h>
using namespace std;
void p(int n){
    for(int i=0;i<=2*n - 1;i++)
{
    if(i<n) {
    for(int j=0;j<n-i;j++)
   cout<< "*" ;
    for(int j=0;j<2*(i);j++)
    cout<< " " ;
    for(int j=n-i;j>0;j--)
    cout<< "*" ;}
    else{
            for(int j=0;j<-n+i+1;j++)
            cout<<"*";
            for(int j=0;j<2*(2*n-i-1);j++)
            cout<<" ";
            for(int j=-n+i+1;j>0;j--)
            cout<<"*";}
            cout<< endl;
        
    }  
}

int main() {
    int n;
    cout<<"n:";
    cin>> n;
    //p1(n);
    p(n);
    return 0;
}
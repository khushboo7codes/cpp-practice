#include<bits/stdc++.h>
using namespace std;
void p(int n){
    for(int i=1;i<=n;i++)
{for(int j=1;j<=n;j++){
    if(j==1|| j==n|| i==1||i==n)
    cout<<"*";
    else
    cout<<" ";}
    
    cout<<endl;
}
}

int main() {
    int n;
    cout<<"n:";
    cin>> n;
    p(n);
    return 0;
}
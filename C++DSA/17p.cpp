#include<bits\stdc++.h>
using namespace std;
void p(int n){
    for(int i=0;i<2*n-1;i++){
        if(i>=n){
            for(int j=0;j<2*n-1-i;j++)
            cout<<"* ";
        }
        else {
        for(int j=0;j<=i;j++)
        cout<<"* ";
        }
        cout<<endl;

    }
}
int main() {
    int n;
    cout<<"enter n:";
    cin>>n;
    p(n);
    return 0;
}
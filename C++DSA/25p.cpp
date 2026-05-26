#include<bits\stdc++.h>
using namespace std;
void p(int n){
    for(int i=1;i<=n;i++){
        char ch = 'A' + n-i-1;
        for(int j=0;j<i;j++){
        cout<< char(ch+j)  << " ";
        }
        

        
  cout<<endl;  }
}
int main() {
    int n;
    cout<<"enter n:";
    cin>>n;
    p(n);
    return 0;
}
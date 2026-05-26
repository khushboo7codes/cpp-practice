#include<bits\stdc++.h>
using namespace std;
void p(int n){
    for(int i=1;i<=n;i++){
    
        for(int j=0;j<=n-i;j++){
          char ch = 'A' +j;
        cout<< ch << " ";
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
#include<bits\stdc++.h>
using namespace std;
void p(int n){
    int t=0;
    for(int i=0;i<n;i++){
    
        for(int j=0;j<=i;j++){
            t++;
        cout<< t << " ";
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
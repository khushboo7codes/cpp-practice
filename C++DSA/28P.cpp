#include<bits/stdc++.h>
using namespace std;
void p(int n){
    for(int i=0;i<2*n-1;i++)
{for(int j=0;j<2*n-1;j++){
    int top=i;
    int right=j;
    int left=2*n - 2-j;
    int down = 2*n -2 -i;
    
    cout<< n - min(min(top,down),min(right,left));
}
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
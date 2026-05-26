#include<bits/stdc++.h>
using namespace std;
int main() {
    int mark;
    cout << "enter marks";
    cin>> mark;
    if(mark<25)
    cout<< "f";
    else if(mark<44)
    cout << "e";
    else if(mark<49)
    cout<< "d";
    else if(mark<100){
    cout<< "a";
    if(mark>70)
    cout<< "++";
    }

return 0;
}
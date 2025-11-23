// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
string Difference(int a,int b,int c){
    string retrn="ohhhh";
    int d=a-b;
    if(abs(d)>abs(c)){
        retrn="wowww";
    }
    return retrn;
}
int main() {
    
    cout<<Difference(15,5,16)<<endl;
    return 0;
}
// Online C++ compiler to run C++ program online
#include <iostream>
#include <cmath>
#include <climits>
using namespace std;
int main() {
    double a; //a=angle in radian 
    double r;
    while(r<3.14){
        r=sin(a)*sin(a)+cos(a)*cos(a);
        cout<<r<<endl;
        a+=0.01;
    }
    
    cout<<r<<endl;
    return 0;
}
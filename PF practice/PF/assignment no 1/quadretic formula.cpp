// Online C++ compiler to run C++ program online

#include <iostream>
#include <climits>
#include <cmath>
using namespace std;
int main() {
    float a,b,c;
        cout<<"ENTER a"<<endl;
        cin>>a;
        cout<<"ENTER b"<<endl;
        cin>>b;
        cout<<"ENTER c"<<endl;
        cin>>c;
        int disc=(b*b)-4*a*c;
     if(disc<0){
         cout<<"imaginary roots"<<endl;
     }
     else{
         float y1=(-b+sqrt(disc))/2*a;
         float yn=(-b+sqrt(disc))/2*a;
     }
     cout<<y1<<endl;
     cout<<yn<<endl;
    return 0;
}
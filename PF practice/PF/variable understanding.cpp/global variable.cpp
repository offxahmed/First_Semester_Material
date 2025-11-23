// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
int g;
void fun();
int main() {
    cout<<"enter a number"<<endl;
    cin>>g;
    cout<<"value of g before function call is "<<"  "<<g<<endl;
    fun();
    cout<<"value of g after function call is "<<"  "<<g<<endl;
    return 0;
}
void fun(){
    g=g*2;
}
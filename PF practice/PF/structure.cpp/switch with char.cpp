// Online C++ compiler to run C++ program online
#include <iostream>
#include <string>
using namespace std;
int main() {
    char a;
    cout<<"enter a character"<<endl;
    cin>>a;
    switch(a){
        case'A' :
        cout<<"A for Apple"<<endl;
        break;
        case 'B':
        cout<<"B for banana"<<endl;
        break;
        case 'C':
        cout<<"C for cat"<<endl;
        break;
         case 'D':
        cout<<"D for duck"<<endl;
        break;
        
        default:
         cout<<"invalid nmb"<<endl;
        
    }
   
    return 0;
}
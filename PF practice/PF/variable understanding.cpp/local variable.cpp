// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
void fun();
int main() {
    for(int i=1;i<=5;i++){
        fun();
    }
    return 0;
}
void fun(){
    int n=0;
    n++;
    cout<<"value of n is "<<n<<endl;
}
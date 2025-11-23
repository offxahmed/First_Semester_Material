// Online C++ compiler to run C++ program online
#include <iostream>
#include <cmath>
#include <climits>
using namespace std;
int DecToBinary(int dec){
    int binary=0,pow=1;
    while(dec>0){
        int R=dec%2;
        binary=binary+(pow*R);
        pow=pow*10;
       dec=dec/2;
    }
    return binary;
}
int main() {
   cout<<DecToBinary(12)<<endl;
    return 0;
}
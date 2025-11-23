// Online C++ compiler to run C++ program online
#include <iostream>
#include <cmath>
#include <climits>
using namespace std;
 string perfectSqrt(int a)
{
    if(a==sqrt(a)*sqrt(a)){
        return "true";
    }
    else{
        return "false";
    }
}
int main() {
    cout<<perfectSqrt(49)<<endl;
    
    return 0;
}
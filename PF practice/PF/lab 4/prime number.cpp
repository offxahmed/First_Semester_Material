// Online C++ compiler to run C++ program online
#include <iostream>
#include <cmath>
#include <climits>
using namespace std;
 bool isPrime(int n)
{
    bool r=true;
    int i=2;
    while(i<n){
        if(n%i==0){
            r=false;
        }
        i=i+1;
    }
    return r;
}
int main() {
    int n;
    cout<<"enter number"<<endl;
    cin>>n;
    for(int i=2;i<=n;i++){
        if(isPrime(i)){
            cout<<i<<"  ";
        }
    }
    
    return 0;
}
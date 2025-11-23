// Online C++ compiler to run C++ program online
#include <iostream>
#include <cmath>
#include <climits>
using namespace std;
int main() {
    int N;
    cout<<"enter number"<<endl;
    cin>>N;
    int sum=0;
    for(int i=1;i<=N;i++){
        if(N%i==0){
            cout<<i<<"  ";
            sum+=i;
        }
    }
     cout<<endl;
    cout<<"the sum of factot of N is "<<sum<<endl;
    return 0;
}
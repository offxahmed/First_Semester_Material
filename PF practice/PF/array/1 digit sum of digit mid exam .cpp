// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
 int sumOfDigit(int N){
    int sum=0;
    int lastdigit;
    while(N>0){
         lastdigit=N%10;
         sum+=lastdigit;
         N=N/10;
         }
     return sum;
}
    
int main() {
    int N;
    cout<<"enter a number"<<endl;
    cin>>N;
   while(N>=10){
       N=sumOfDigit(N);
   }
   cout<<"single digit sum is"<<N<<endl;
    return 0;
}
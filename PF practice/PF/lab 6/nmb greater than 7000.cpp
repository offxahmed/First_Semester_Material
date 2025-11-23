// Online C++ compiler to run C++ program online
#include <iostream>
#include <array>
using namespace std;
int main() {
    int array[]={1300,-123,8000,90000,11000,500,600,9000,9090,8989,6767,7676,9999,9009,9990,19000,18000,199,18,20};
    int size=20;
    int count=0;
    cout<<"nmb greater than than 7000 are"<<endl;
    for(int i=0;i<size;i++){
        if(array[i]>=7000){
            cout<<array[i]<<"  ";
            count++;
        }
    }
   cout<<"nmb greater than than 7000 are"<<count<<endl;
    return 0;
}
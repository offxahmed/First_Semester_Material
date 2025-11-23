// Online C++ compiler to run C++ program online
#include <iostream>
#include <string>
#include <array>
using namespace std;
int sum(int array[],int size){
    int sum=0;
    for(int i=0;i<size;i++){
        sum+=array[i];
    }
    return sum;
}
int main() {
    int array[5]={1,3,4,5,6};
    cout<<sum(array,5)<<endl;
    

    return 0;
}